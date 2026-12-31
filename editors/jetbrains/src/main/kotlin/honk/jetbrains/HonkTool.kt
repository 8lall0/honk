// Running the honk compiler: its settings, the project root (honk.mod),
// command lines, and `honk check` (errors in the editor) and `honk fmt`
// (Reformat Code).
package honk.jetbrains

import com.intellij.codeInsight.daemon.DaemonCodeAnalyzer
import com.intellij.execution.configurations.GeneralCommandLine
import com.intellij.execution.process.CapturingProcessHandler
import com.intellij.execution.process.ProcessOutput
import com.intellij.formatting.service.AsyncDocumentFormattingService
import com.intellij.formatting.service.AsyncFormattingRequest
import com.intellij.formatting.service.FormattingService
import com.intellij.lang.annotation.AnnotationHolder
import com.intellij.codeInsight.intention.impl.BaseIntentionAction
import com.intellij.lang.annotation.ExternalAnnotator
import com.intellij.lang.annotation.HighlightSeverity
import com.intellij.openapi.application.ApplicationManager
import com.intellij.openapi.components.PersistentStateComponent
import com.intellij.openapi.components.Service
import com.intellij.openapi.components.State
import com.intellij.openapi.components.Storage
import com.intellij.openapi.components.service
import com.intellij.openapi.editor.Document
import com.intellij.openapi.editor.Editor
import com.intellij.openapi.fileEditor.FileDocumentManager
import com.intellij.openapi.fileEditor.FileDocumentManagerListener
import com.intellij.openapi.options.BoundConfigurable
import com.intellij.openapi.project.Project
import com.intellij.openapi.project.ProjectManager
import com.intellij.openapi.util.TextRange
import com.intellij.openapi.vfs.LocalFileSystem
import com.intellij.psi.PsiFile
import com.intellij.ui.dsl.builder.bindSelected
import com.intellij.ui.dsl.builder.bindText
import com.intellij.ui.dsl.builder.columns
import com.intellij.ui.dsl.builder.COLUMNS_LARGE
import com.intellij.ui.dsl.builder.panel
import java.io.File
import java.nio.charset.StandardCharsets
import java.util.concurrent.ConcurrentHashMap

// ---------- settings ----------

@Service(Service.Level.APP)
@State(name = "HonkSettings", storages = [Storage("honk.xml")])
class HonkSettings : PersistentStateComponent<HonkSettings.Options> {
    class Options {
        var honkPath: String = "honk"
        var clang: String = ""
        var verifier: String = ""
        var checkOnSave: Boolean = true
    }

    private var options = Options()

    override fun getState() = options
    override fun loadState(state: Options) {
        options = state
    }

    companion object {
        val options: Options get() = service<HonkSettings>().state
    }
}

class HonkConfigurable : BoundConfigurable("Honk") {
    override fun createPanel() = panel {
        val o = HonkSettings.options
        row("Honk compiler:") {
            textField().bindText(o::honkPath).columns(COLUMNS_LARGE)
                .comment("A path, or a command on PATH")
        }
        row("clang for honk run/build:") {
            textField().bindText(o::clang).columns(COLUMNS_LARGE)
                .comment("Sets HONK_CC; empty keeps the environment's (clang on PATH)")
        }
        row("honkverify for honk run/build:") {
            textField().bindText(o::verifier).columns(COLUMNS_LARGE)
                .comment("The Lean ownership verifier builds require; sets HONK_VERIFIER; empty: on PATH or next to honk (scripts/install-verifier.sh)")
        }
        row {
            checkBox("Show errors from honk check (run when a .hk file is opened or saved)").bindSelected(o::checkOnSave)
        }
    }
}

// ---------- running honk ----------

object HonkTool {
    // projectRoot is the nearest directory at or above dir holding honk.mod.
    fun projectRoot(dir: File): File? {
        var d: File? = dir
        while (d != null) {
            if (File(d, "honk.mod").isFile) {
                return d
            }
            d = d.parentFile
        }
        return null
    }

    fun commandLine(dir: File, vararg args: String): GeneralCommandLine {
        val o = HonkSettings.options
        val cmd = GeneralCommandLine(listOf(o.honkPath.ifBlank { "honk" }) + args)
            .withWorkDirectory(dir)
            .withCharset(StandardCharsets.UTF_8)
            .withParentEnvironmentType(GeneralCommandLine.ParentEnvironmentType.CONSOLE)
        if (o.clang.isNotBlank()) {
            cmd.withEnvironment("HONK_CC", o.clang)
        }
        if (o.verifier.isNotBlank()) {
            cmd.withEnvironment("HONK_VERIFIER", o.verifier)
        }
        return cmd
    }

    // run runs cmd to completion, writing input to its standard input.
    fun run(cmd: GeneralCommandLine, input: String? = null, timeoutMs: Int = 60_000): ProcessOutput {
        val handler = CapturingProcessHandler(cmd)
        val stdin = handler.processInput
        if (input == null) {
            stdin.close()
        } else {
            ApplicationManager.getApplication().executeOnPooledThread {
                stdin.use { it.write(input.toByteArray(StandardCharsets.UTF_8)) }
            }
        }
        return handler.runProcess(timeoutMs)
    }
}

// HonkDiag is one line of honk's output: file:line:col: message (line 0
// for a message without a position).
data class HonkDiag(val file: String, val line: Int, val col: Int, val message: String)

private val DIAG = Regex("""^(.*?):(\d+):(\d+): (.*)$""")

// parseDiags reads honk's errors; files are made absolute against root.
fun parseDiags(text: String, root: File): List<HonkDiag> {
    val out = mutableListOf<HonkDiag>()
    for (line in text.lines()) {
        if (line.isBlank()) {
            continue
        }
        val m = DIAG.matchEntire(line)
        if (m != null) {
            val f = File(m.groupValues[1]).let { if (it.isAbsolute) it else File(root, m.groupValues[1]) }
            out += HonkDiag(f.canonicalPath, m.groupValues[2].toInt(), m.groupValues[3].toInt(), m.groupValues[4])
        } else {
            out += HonkDiag("", 0, 0, line.trim())
        }
    }
    return out
}

// ---------- honk check ----------

class HonkCheckAnnotator : ExternalAnnotator<HonkCheckAnnotator.Input, List<HonkDiag>>() {
    class Input(val path: String, val dir: File, val root: File, val modified: Boolean)

    override fun collectInformation(file: PsiFile, editor: Editor, hasErrors: Boolean): Input? =
        collectInformation(file)

    override fun collectInformation(file: PsiFile): Input? {
        if (!HonkSettings.options.checkOnSave) {
            return null
        }
        val vf = file.virtualFile ?: return null
        if (!vf.isInLocalFileSystem) {
            return null
        }
        val f = File(vf.path)
        val dir = f.parentFile ?: return null
        val root = HonkTool.projectRoot(dir) ?: return null
        val modified = FileDocumentManager.getInstance().isFileModified(vf)
        return Input(f.canonicalPath, dir, root, modified)
    }

    override fun doAnnotate(input: Input): List<HonkDiag> {
        // honk check reads the files on disk: an unsaved file keeps its last results
        if (input.modified) {
            return lastResults[input.path] ?: emptyList()
        }
        val out = try {
            HonkTool.run(HonkTool.commandLine(input.root, "check", input.dir.path))
        } catch (e: Exception) {
            return listOf(HonkDiag("", 0, 0, "cannot run honk (${e.message}); set its path in Settings | Languages & Frameworks | Honk"))
        }
        val diags = parseDiags(out.stderr + out.stdout, input.root).filter { it.file == input.path || it.file == "" }
        lastResults[input.path] = diags
        return diags
    }

    override fun apply(file: PsiFile, diags: List<HonkDiag>, holder: AnnotationHolder) {
        val doc = FileDocumentManager.getInstance().getDocument(file.virtualFile ?: return) ?: return
        for (d in diags) {
            if (d.line <= 0) {
                holder.newAnnotation(HighlightSeverity.ERROR, d.message).fileLevel().create()
                continue
            }
            val a = holder.newAnnotation(HighlightSeverity.ERROR, d.message).range(wordRange(doc, d.line - 1, d.col - 1))
            trustOf(d.message)?.let { a.withFix(TrustFix(it)) }
            a.create()
        }
    }

    // wordRange covers the identifier at line:col, else one character.
    private fun wordRange(doc: Document, line: Int, col: Int): TextRange {
        if (line >= doc.lineCount) {
            return TextRange(doc.textLength, doc.textLength)
        }
        val lineStart = doc.getLineStartOffset(line)
        val lineEnd = doc.getLineEndOffset(line)
        val start = minOf(lineStart + maxOf(col, 0), lineEnd)
        val text = doc.charsSequence
        var end = start
        while (end < lineEnd && (text[end] == '_' || Character.isLetterOrDigit(text[end]))) {
            end++
        }
        if (end == start) {
            end = minOf(start + 1, lineEnd)
        }
        return TextRange(start, end)
    }

    companion object {
        private val lastResults = ConcurrentHashMap<String, List<HonkDiag>>()
    }
}

// Trust is what an error of honk's says to allow, and for which module.
data class Trust(val name: String, val what: String)

internal fun trustOf(message: String): Trust? =
    Regex("add `dir (\\S+) \\{ allow (asm|c) }`").find(message)?.let { Trust(it.groupValues[1], it.groupValues[2]) }
        ?: Regex("add `allow (asm|c)` to the block of `require ([^`]+)`").find(message)?.let { Trust(it.groupValues[2], it.groupValues[1]) }

// addAllow is honk.mod's text with `allow what` in the block of the module's
// dir or require line (as the compiler's load.AddAllow), a new dir block if
// it has none; null for a module that is not required.
internal fun addAllow(mod: String, t: Trust): String? {
    val lines = mod.trimEnd().split("\n").toMutableList()
    val at = lines.indexOfFirst {
        val words = it.substringBefore("//").replace("{", " { ").trim().split(Regex("\\s+"))
        words.size > 1 && words[0] in setOf("dir", "require") && words[1] == t.name
    }
    if (at < 0) {
        if (t.name.substringBefore('/').contains('.') && t.name != ".") {
            return null
        }
        return lines.joinToString("\n") + "\n\ndir ${t.name} {\n    allow ${t.what}\n}\n"
    }
    val code = lines[at].substringBefore("//")
    val comment = lines[at].drop(code.length).let { if (it.isEmpty()) "" else " $it" }
    if (code.trimEnd().endsWith("{")) {
        lines.add(at + 1, "    allow ${t.what}")
    } else {
        val inside = code.substringAfter("{", "").trim().removeSuffix("}").trim()
        lines[at] = code.substringBefore("{").trim() + " {" + comment
        lines.addAll(at + 1, listOfNotNull(inside.ifEmpty { null }?.let { "    $it" }, "    allow ${t.what}", "}"))
    }
    return lines.joinToString("\n") + "\n"
}

// TrustFix lets a module use asm or C functions: `allow` in honk.mod.
class TrustFix(private val trust: Trust) : BaseIntentionAction() {
    override fun getFamilyName() = "Trust this module"
    override fun getText() = "Trust this module: allow ${trust.what} for ${trust.name} in honk.mod"
    override fun isAvailable(project: Project, editor: Editor?, file: PsiFile?) = true

    override fun invoke(project: Project, editor: Editor?, file: PsiFile?) {
        val dir = File(file?.virtualFile?.path ?: return).parentFile ?: return
        val mod = File(HonkTool.projectRoot(dir) ?: return, "honk.mod")
        val vf = LocalFileSystem.getInstance().refreshAndFindFileByIoFile(mod) ?: return
        val docs = FileDocumentManager.getInstance()
        val doc = docs.getDocument(vf) ?: return
        doc.setText(addAllow(doc.text, trust) ?: return)
        docs.saveDocument(doc) // honk check reads the disk
        docs.getDocument(file.virtualFile)?.let { docs.saveDocument(it) }
        DaemonCodeAnalyzer.getInstance(project).restart()
    }
}

// HonkSaveListener reruns the checks (and refreshes completion) when a .hk
// file is saved: an error can move to another file of the module.
class HonkSaveListener : FileDocumentManagerListener {
    override fun afterDocumentSaved(document: Document) {
        val vf = FileDocumentManager.getInstance().getFile(document) ?: return
        if (vf.extension != "hk") {
            return
        }
        HonkSymbols.invalidate(File(vf.path).parentFile)
        for (project in ProjectManager.getInstance().openProjects) {
            if (!project.isDisposed) {
                @Suppress("DEPRECATION") // restart(reason) is newer than the oldest IDE supported
                DaemonCodeAnalyzer.getInstance(project).restart()
            }
        }
    }
}

// ---------- honk fmt ----------

class HonkFormattingService : AsyncDocumentFormattingService() {
    override fun getFeatures(): Set<FormattingService.Feature> = emptySet()
    override fun canFormat(file: PsiFile) = file is HonkFile
    override fun getNotificationGroupId() = "Honk"
    override fun getName() = "honk fmt"

    override fun createFormattingTask(request: AsyncFormattingRequest): FormattingTask {
        val text = request.documentText
        val dir = request.ioFile?.parentFile ?: File(System.getProperty("user.home"))
        return object : FormattingTask {
            override fun run() {
                val out = try {
                    HonkTool.run(HonkTool.commandLine(dir, "fmt"), text)
                } catch (e: Exception) {
                    request.onError("honk fmt", "cannot run honk: ${e.message}")
                    return
                }
                if (out.exitCode != 0 || out.isTimeout) {
                    request.onError("honk fmt", out.stderr.trim().replace("<stdin>:", "${request.ioFile?.name ?: "file"}:"))
                    return
                }
                request.onTextReady(out.stdout)
            }

            override fun cancel() = true
            override fun isRunUnderProgress() = true
        }
    }
}
