package honk.jetbrains

import com.intellij.codeInsight.daemon.impl.HighlightInfo
import com.intellij.lang.annotation.HighlightSeverity
import com.intellij.openapi.command.WriteCommandAction
import com.intellij.openapi.fileEditor.FileDocumentManager
import com.intellij.psi.TokenType
import com.intellij.psi.codeStyle.CodeStyleManager
import com.intellij.psi.util.PsiTreeUtil
import com.intellij.testFramework.fixtures.BasePlatformTestCase
import com.intellij.testFramework.fixtures.CodeInsightTestUtil
import com.intellij.testFramework.fixtures.TempDirTestFixture
import com.intellij.testFramework.fixtures.impl.TempDirTestFixtureImpl
import java.io.File

// The plugin against the real compiler (-PhonkPath): files live on disk,
// in a project with a honk.mod.
class HonkPluginTest : BasePlatformTestCase() {
    override fun createTempDirTestFixture(): TempDirTestFixture = TempDirTestFixtureImpl()

    override fun setUp() {
        super.setUp()
        HonkSettings.options.honkPath = System.getProperty("honk.path") ?: "honk"
        myFixture.addFileToProject("honk.mod", "module t\n")
    }

    private fun tokens(text: String): List<Pair<String, String>> {
        val lexer = HonkLexer()
        lexer.start(text)
        val out = mutableListOf<Pair<String, String>>()
        while (lexer.tokenType != null) {
            if (lexer.tokenType != TokenType.WHITE_SPACE) {
                out += lexer.tokenType.toString().removePrefix("Honk:") to lexer.tokenText
            }
            lexer.advance()
        }
        return out
    }

    fun testLexer() {
        val t = tokens("let mut s = `a\nb` + \"x\\\"y\" // c\nfunc f(x i64) bool { return 0x1F == 2.5e3 && 'q' != nil }")
        assertEquals(
            listOf(
                "KEYWORD" to "let", "KEYWORD" to "mut", "IDENT" to "s", "OPERATOR" to "=", "RAW_STRING" to "`a\nb`",
                "OPERATOR" to "+", "STRING" to "\"x\\\"y\"", "LINE_COMMENT" to "// c", "KEYWORD" to "func", "IDENT" to "f",
                "(" to "(", "IDENT" to "x", "TYPE" to "i64", ")" to ")", "TYPE" to "bool", "{" to "{", "KEYWORD" to "return",
                "NUMBER" to "0x1F", "OPERATOR" to "==", "NUMBER" to "2.5e3", "OPERATOR" to "&&", "RUNE" to "'q'",
                "OPERATOR" to "!=", "CONSTANT" to "nil", "}" to "}",
            ),
            t,
        )
    }

    fun testAsmBody() {
        // as in the compiler, the body ends at a line holding only "}" (indented or not)
        val t = tokens("asm(in x: \"rdi\") {\n    mov rax, {x}\n    }\nlet y = 1")
        assertTrue(t.toString(), t.contains("ASM_TEXT" to "\n    mov rax, {x}\n"))
        assertEquals(t.toString(), listOf("}" to "}", "KEYWORD" to "let"), t.subList(t.indexOf("ASM_TEXT" to "\n    mov rax, {x}\n") + 1, t.size - 3))
    }

    fun testCheckErrors() {
        val f = myFixture.addFileToProject("main.hk", "module main\n\nfunc main() {\n    let x i64 = \"no\"\n}\n")
        myFixture.configureFromExistingVirtualFile(f.virtualFile)
        FileDocumentManager.getInstance().saveAllDocuments()
        val errors = myFixture.doHighlighting(HighlightSeverity.ERROR)
        assertTrue(errors.map(HighlightInfo::getDescription).toString(), errors.any { it.description.contains("cannot use \"no\"") })
        val e = errors.first { it.description.contains("cannot use") }
        assertEquals("\"", myFixture.editor.document.getText(com.intellij.openapi.util.TextRange(e.startOffset, e.endOffset)))
    }

    // match, type, in and from are keywords only where they stand
    fun testContextKeywords() {
        val f = myFixture.addFileToProject("main.hk", "module main\n\ntype N i64\n\nfunc f(match string, type i64) i64 {\n    let xs = []i64{1}\n    for i in xs {\n        match i {\n            else {\n            }\n        }\n    }\n    let from = match\n    let _ = from\n    return type\n}\n\nfunc main() {\n    let _ = f(\"\", 1)\n}\n")
        myFixture.configureFromExistingVirtualFile(f.virtualFile)
        FileDocumentManager.getInstance().saveAllDocuments()
        val leaves = PsiTreeUtil.collectElements(myFixture.file) { it.firstChild == null }
        // (doHighlighting leaves plain colors out of its result)
        val words = CodeInsightTestUtil.testAnnotator(HonkAnnotator(), *leaves).filter { it.textAttributes == HonkColors.KEYWORD }
            .map { myFixture.file.text.substring(it.startOffset, it.endOffset) }
        assertEquals(listOf("type", "in", "match"), words)
    }

    fun testFormat() {
        val f = myFixture.addFileToProject("main.hk", "module main\nfunc main() {\nlet x   = 1\n    let _ = x\n}\n")
        myFixture.configureFromExistingVirtualFile(f.virtualFile)
        WriteCommandAction.runWriteCommandAction(project) {
            CodeStyleManager.getInstance(project).reformat(myFixture.file)
        }
        assertEquals("module main\nfunc main() {\n    let x = 1\n    let _ = x\n}\n", myFixture.editor.document.text)
    }

    fun testCompletion() {
        // CLion's lookup turns this on; the test framework wants the defaults back
        try {
            completion()
        } finally {
            com.intellij.codeInsight.CodeInsightSettings.getInstance().AUTO_POPUP_JAVADOC_INFO = false
        }
    }

    private fun completion() {
        val f = myFixture.addFileToProject(
            "main.hk",
            "module main\n\nimport \"strings\"\n\nstruct Point {\n    x i64\n    yy i64\n}\n\nfunc (p Point) Len() i64 {\n    return p.x\n}\n\nfunc main() {\n    let p = Point{ x: 1, yy: 2 }\n    let n = p.x\n    let _ = n\n    let _ = strings.ToUpper(\"a\")\n}\n",
        )
        FileDocumentManager.getInstance().saveAllDocuments()
        val dir = File(f.virtualFile.parent.path)
        HonkSymbols.get(dir)
        val deadline = System.currentTimeMillis() + 30_000
        while (HonkSymbols.get(dir) == null && System.currentTimeMillis() < deadline) {
            Thread.sleep(100)
        }
        assertNotNull("honk symbols gave nothing", HonkSymbols.get(dir))
        myFixture.configureFromExistingVirtualFile(f.virtualFile)
        // members of a variable
        val doc = myFixture.editor.document
        myFixture.editor.caretModel.moveToOffset(doc.text.indexOf("p.x\n    let _ = n") + 2)
        myFixture.completeBasic()
        val members = myFixture.lookupElementStrings ?: emptyList()
        assertTrue(members.toString(), members.containsAll(listOf("x", "yy", "Len")))
        myFixture.lookup?.hideLookup(true)
        // an imported module's declarations
        myFixture.editor.caretModel.moveToOffset(doc.text.indexOf("strings.ToUpper") + "strings.".length)
        myFixture.completeBasic()
        val fns = myFixture.lookupElementStrings ?: emptyList()
        assertTrue(fns.toString(), fns.contains("ToUpper") && fns.contains("HasPrefix"))
    }

    fun testRunGutter() {
        myFixture.configureByText("main.hk", "module main\n\nfunc mai<caret>n() {\n}\n")
        val gutters = myFixture.findGuttersAtCaret()
        assertTrue(gutters.map { it.tooltipText }.toString(), gutters.isNotEmpty())
    }
}

// (no IDE needed)
class TrustFixTest : junit.framework.TestCase() {
    fun testTrustFix() {
        val own = trustOf("asm is only allowed in trusted modules: add `dir cpu { allow asm }` to honk.mod")!!
        assertEquals(Trust("cpu", "asm"), own)
        val dep = trustOf("add `allow c` to the block of `require example.com/dep` in honk.mod")!!
        assertEquals(Trust("example.com/dep", "c"), dep)
        assertNull(trustOf("use of moved value x"))
        assertEquals("module p\n\ndir cpu {\n    allow asm\n}\n", addAllow("module p\n\n", own))
        assertEquals("module p\ndir cpu {\n    allow asm\n    allow c\n}\n", addAllow("module p\ndir cpu {\n    allow c\n}\n", own))
        assertEquals("module p\ndir cpu { // x\n    allow c\n    allow asm\n}\n", addAllow("module p\ndir cpu { allow c } // x\n", own))
        assertEquals(
            "module p\nrequire example.com/dep v1.0.0 {\n    allow c\n}\nplatform b\n",
            addAllow("module p\nrequire example.com/dep v1.0.0\nplatform b\n", dep),
        )
        assertNull(addAllow("module p\n", dep))
    }
}
