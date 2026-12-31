// Completion from `honk symbols` (see check/symbols.hk), as in the VS Code
// extension: members after a dot (through fields and indexes), the
// module's and imported modules' declarations, variables in scope,
// keywords, types, built-ins, and import paths.
package honk.jetbrains

import com.intellij.codeInsight.AutoPopupController
import com.intellij.codeInsight.completion.CompletionContributor
import com.intellij.codeInsight.completion.CompletionParameters
import com.intellij.codeInsight.completion.CompletionProvider
import com.intellij.codeInsight.completion.CompletionResultSet
import com.intellij.codeInsight.completion.CompletionType
import com.intellij.codeInsight.editorActions.TypedHandlerDelegate
import com.intellij.codeInsight.lookup.LookupElementBuilder
import com.intellij.icons.AllIcons
import com.intellij.openapi.application.ApplicationManager
import com.intellij.openapi.editor.Editor
import com.intellij.openapi.project.Project
import com.intellij.patterns.PlatformPatterns
import com.intellij.psi.PsiFile
import com.intellij.util.ProcessingContext
import java.io.File
import java.util.concurrent.ConcurrentHashMap
import javax.swing.Icon

class Member(val kind: String, val name: String, val detail: String)
class FieldSym(val name: String, val type: String)
class MethodSym(val name: String, val detail: String)
class ImportSym(val name: String, val path: String)
class LocalSym(val file: String, val name: String, val type: String, val line: Int, val end: Int)

// Symbols is the parsed output of honk symbols for one module directory.
class Symbols(val root: File) {
    var self = ""
    val mods = LinkedHashMap<String, String>() // module path -> name
    val members = HashMap<String, MutableList<Member>>()
    val fields = HashMap<String, MutableList<FieldSym>>()
    val methods = HashMap<String, MutableList<MethodSym>>()
    val imports = HashMap<String, MutableList<ImportSym>>()
    val locals = mutableListOf<LocalSym>()
    val std = mutableListOf<String>()

    companion object {
        fun parse(text: String, root: File): Symbols {
            val s = Symbols(root)
            for (line in text.lines()) {
                val f = line.split('\t')
                fun at(i: Int) = f.getOrElse(i) { "" }
                when (f[0]) {
                    "this" -> s.self = at(1)
                    "mod" -> s.mods[at(1)] = at(2)
                    "member" -> s.members.getOrPut(at(1)) { mutableListOf() } += Member(at(2), at(3), at(4))
                    "field" -> s.fields.getOrPut(at(1)) { mutableListOf() } += FieldSym(at(2), at(3))
                    "method" -> s.methods.getOrPut(at(1)) { mutableListOf() } += MethodSym(at(2), at(3))
                    "import" -> s.imports.getOrPut(at(1)) { mutableListOf() } += ImportSym(at(2), at(3))
                    "local" -> s.locals += LocalSym(at(1), at(2), at(3), at(5).toIntOrNull() ?: 0, at(6).toIntOrNull() ?: 0)
                    "stdmod" -> s.std += at(1)
                }
            }
            return s
        }
    }
}

// HonkSymbols caches honk symbols per module directory, refreshed in the
// background (on first use and after saves).
object HonkSymbols {
    private val cache = ConcurrentHashMap<String, Symbols>()
    private val running = ConcurrentHashMap.newKeySet<String>()

    fun get(dir: File): Symbols? {
        val key = dir.canonicalPath
        val s = cache[key]
        if (s == null) {
            refresh(dir)
        }
        return s
    }

    fun invalidate(dir: File?) {
        if (dir != null) {
            refresh(dir)
        }
    }

    private fun refresh(dir: File) {
        val key = dir.canonicalPath
        val root = HonkTool.projectRoot(dir) ?: return
        if (!running.add(key)) {
            return
        }
        ApplicationManager.getApplication().executeOnPooledThread {
            try {
                val out = HonkTool.run(HonkTool.commandLine(root, "symbols", dir.path))
                if (out.stdout.isNotEmpty()) {
                    cache[key] = Symbols.parse(out.stdout, root)
                }
            } catch (_: Exception) {
            } finally {
                running.remove(key)
            }
        }
    }
}

class HonkCompletionContributor : CompletionContributor() {
    init {
        extend(CompletionType.BASIC, PlatformPatterns.psiElement().withLanguage(HonkLanguage), HonkCompletionProvider())
    }
}

class HonkCompletionProvider : CompletionProvider<CompletionParameters>() {
    override fun addCompletions(parameters: CompletionParameters, context: ProcessingContext, result: CompletionResultSet) {
        val doc = parameters.editor.document
        val offset = parameters.offset
        val line = doc.getLineNumber(offset)
        val before = doc.charsSequence.subSequence(doc.getLineStartOffset(line), offset).toString()
        val vf = parameters.originalFile.virtualFile
        val dir = vf?.parent?.path?.let { File(it) }
        val s = dir?.let { HonkSymbols.get(it) }
        val root = s?.root ?: dir?.let { HonkTool.projectRoot(it) }

        // import "…": standard library and project modules
        val imp = Regex("""^\s*import\s+(?:\w+\s+)?"([^"]*)$""").find(before)
        if (imp != null) {
            val r = result.withPrefixMatcher(imp.groupValues[1])
            s?.std?.forEach { r.addElement(item(it, AllIcons.Nodes.Package, "standard library")) }
            if (root != null) {
                projectDirs(root).forEach { r.addElement(item(it, AllIcons.Nodes.Folder, "project module")) }
            }
            r.stopHere()
            return
        }
        if (s == null) {
            basicItems(result, before, doc.charsSequence.subSequence(0, offset).toString(), null, "", emptyList(), "")
            return
        }
        val file = File(vf.path).relativeTo(s.root).invariantSeparatorsPath
        val fileImports = s.imports[file] ?: emptyList()
        val modPath = s.self
        val lineNo = line + 1

        // a.b[i].c. — the members of the chain's last value
        val sel = Regex("""([A-Za-z_]\w*(?:\[[^\]]*\])*(?:\.[A-Za-z_]\w*(?:\[[^\]]*\])*)*)\.\w*$""").find(before)
        if (sel != null) {
            val parts = sel.groupValues[1].split('.')
            val head = PART.matchEntire(parts[0]) ?: return
            val headName = head.groupValues[1]
            val headIdx = head.groupValues[2].count { it == '[' }
            // a module: its exported declarations
            val im = fileImports.find { it.name == headName }
            if (im != null && parts.size == 1 && headIdx == 0) {
                s.members[im.path]?.forEach { result.addElement(memberItem(it)) }
                result.stopHere()
                return
            }
            // a variable: walk its type through fields and indexes
            val vars = s.locals.filter { it.file == file && it.name == headName && it.line <= lineNo && lineNo <= it.end }
            var typeText = vars.lastOrNull()?.type ?: ""
            if (typeText.isEmpty()) {
                // a type name: its methods (T.m(recv, ...))
                val key = typeKeyOf(s, headName, modPath, fileImports)
                s.methods[key]?.forEach { result.addElement(item(it.name, AllIcons.Nodes.Method, it.detail)) }
                result.stopHere()
                return
            }
            typeText = dropSlices(typeText, headIdx)
            for (part in parts.drop(1)) {
                val m = PART.matchEntire(part)
                val key = typeKeyOf(s, typeText, modPath, fileImports)
                val fld = s.fields[key]?.find { it.name == m?.groupValues?.get(1) }
                if (fld == null) {
                    result.stopHere()
                    return
                }
                typeText = dropSlices(fld.type, m?.groupValues?.get(2)?.count { it == '[' } ?: 0)
            }
            val key = typeKeyOf(s, typeText, modPath, fileImports)
            s.fields[key]?.forEach { result.addElement(item(it.name, AllIcons.Nodes.Field, it.type)) }
            s.methods[key]?.forEach { result.addElement(item(it.name, AllIcons.Nodes.Method, it.detail)) }
            result.stopHere()
            return
        }
        basicItems(result, before, doc.charsSequence.subSequence(0, offset).toString(), s, file, fileImports, modPath, lineNo)
    }

    // basicItems: the variables in scope, imports, the module's
    // declarations, names declared in the unsaved text above, keywords,
    // types and built-ins.
    private fun basicItems(
        result: CompletionResultSet, before: String, textAbove: String, s: Symbols?, file: String,
        fileImports: List<ImportSym>, modPath: String, lineNo: Int = 0,
    ) {
        val seen = HashSet<String>()
        fun add(name: String, icon: Icon, detail: String?) {
            if (name.isNotEmpty() && seen.add(name)) {
                result.addElement(item(name, icon, detail))
            }
        }
        if (s != null) {
            for (l in s.locals) {
                if (l.file == file && l.line <= lineNo && lineNo <= l.end) {
                    add(l.name, AllIcons.Nodes.Variable, l.type)
                }
            }
            for (i in fileImports) {
                add(i.name, AllIcons.Nodes.Package, i.path.removePrefix("std/"))
            }
            for (m in s.members[modPath] ?: emptyList()) {
                if (seen.add(m.name)) {
                    result.addElement(memberItem(m))
                }
            }
        }
        for (m in DECL.findAll(textAbove)) {
            val names = (m.groups[1]?.value ?: m.groups[2]?.value ?: m.groups[3]?.value ?: "").split(',')
            for (n in names) {
                val name = n.trim().removePrefix("?")
                if (name != "_") {
                    add(name, if (m.groups[2] != null) AllIcons.Nodes.Function else AllIcons.Nodes.Variable, null)
                }
            }
        }
        (HonkTokens.KEYWORDS + HonkTokens.CONTEXT_KEYWORDS - HonkTokens.RESERVED).forEach { add(it, AllIcons.Nodes.Static, "keyword") }
        (HonkTokens.CONSTANTS - HonkTokens.RESERVED).forEach { add(it, AllIcons.Nodes.Constant, null) }
        HonkTokens.TYPES.forEach { add(it, AllIcons.Nodes.Type, "built-in type") }
        HonkTokens.BUILTINS.forEach { (name, sig) -> add(name, AllIcons.Nodes.Function, sig) }
    }

    private fun item(name: String, icon: Icon, detail: String?) =
        LookupElementBuilder.create(name).withIcon(icon).withTypeText(detail, true)

    private fun memberItem(m: Member): LookupElementBuilder {
        val icon = when (m.kind) {
            "func" -> AllIcons.Nodes.Function
            "type" -> AllIcons.Nodes.Class
            "const" -> AllIcons.Nodes.Constant
            "variant" -> AllIcons.Nodes.Enum
            else -> AllIcons.Nodes.Variable
        }
        return item(m.name, icon, m.detail)
    }

    private fun dropSlices(type: String, n: Int): String {
        var t = type
        repeat(n) { t = if (t.startsWith("[]")) t.substring(2) else "" }
        return t
    }

    // typeKeyOf resolves a type as written ("Item", "*geo.Shape") to a
    // typekey (module path + name), through pointers.
    private fun typeKeyOf(s: Symbols, text: String, modPath: String, fileImports: List<ImportSym>): String {
        val t = text.trim().trimStart('*')
        if (!Regex("""^[A-Za-z_][\w.]*$""").matches(t)) {
            return ""
        }
        val dot = t.indexOf('.')
        if (dot < 0) {
            return "$modPath.$t"
        }
        val name = t.substring(0, dot)
        var p = fileImports.find { it.name == name }?.path ?: ""
        if (p.isEmpty()) {
            for ((mp, mn) in s.mods) {
                if (mn == name) {
                    p = mp
                }
            }
        }
        return if (p.isEmpty()) "" else "$p.${t.substring(dot + 1)}"
    }

    // projectDirs lists the project's directories holding .hk files (import paths).
    private fun projectDirs(root: File): List<String> {
        val out = mutableListOf<String>()
        fun walk(dir: File, rel: String, depth: Int) {
            if (depth > 6) {
                return
            }
            val entries = dir.listFiles() ?: return
            if (rel.isNotEmpty() && entries.any { it.isFile && it.name.endsWith(".hk") }) {
                out += rel
            }
            for (e in entries) {
                if (e.isDirectory && !e.name.startsWith(".") && e.name != "node_modules" && !File(e, "honk.mod").exists()) {
                    walk(e, if (rel.isEmpty()) e.name else "$rel/${e.name}", depth + 1)
                }
            }
        }
        walk(root, "", 0)
        return out
    }

    companion object {
        private val PART = Regex("""^([A-Za-z_]\w*)((?:\[[^\]]*\])*)$""")
        private val DECL = Regex(
            """\blet\s+(?:mut\s+)?([A-Za-z_]\w*(?:\s*,\s*\??[A-Za-z_]\w*)*)|\bfunc\s+(?:\([^)]*\)\s*)?([A-Za-z_]\w*)|[(,]\s*([A-Za-z_]\w*)\s+(?:mut\s+|own\s+)?(?:\.\.\.)?[\[*A-Za-z]""",
        )
    }
}

// HonkTypedHandler opens completion after "." and in an import's quotes.
class HonkTypedHandler : TypedHandlerDelegate() {
    override fun checkAutoPopup(charTyped: Char, project: Project, editor: Editor, file: PsiFile): Result {
        if (file is HonkFile && (charTyped == '.' || charTyped == '"')) {
            AutoPopupController.getInstance(project).scheduleAutoPopup(editor)
            return Result.STOP
        }
        return Result.CONTINUE
    }
}
