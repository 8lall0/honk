// Highlighting: token colors (lexer), declaration and call colors
// (annotator), the color settings page, and the editing helpers (comments,
// braces, quotes).
package honk.jetbrains

import com.intellij.codeInsight.editorActions.SimpleTokenSetQuoteHandler
import com.intellij.lang.BracePair
import com.intellij.lang.Commenter
import com.intellij.lang.PairedBraceMatcher
import com.intellij.lang.annotation.AnnotationHolder
import com.intellij.lang.annotation.Annotator
import com.intellij.lang.annotation.HighlightSeverity
import com.intellij.openapi.editor.DefaultLanguageHighlighterColors as D
import com.intellij.openapi.editor.HighlighterColors
import com.intellij.openapi.editor.colors.TextAttributesKey
import com.intellij.openapi.editor.colors.TextAttributesKey.createTextAttributesKey
import com.intellij.openapi.fileTypes.SyntaxHighlighter
import com.intellij.openapi.fileTypes.SyntaxHighlighterBase
import com.intellij.openapi.fileTypes.SyntaxHighlighterFactory
import com.intellij.openapi.options.colors.AttributesDescriptor
import com.intellij.openapi.options.colors.ColorDescriptor
import com.intellij.openapi.options.colors.ColorSettingsPage
import com.intellij.openapi.project.Project
import com.intellij.openapi.vfs.VirtualFile
import com.intellij.psi.PsiElement
import com.intellij.psi.TokenType
import com.intellij.psi.tree.IElementType
import com.intellij.psi.util.PsiTreeUtil

object HonkColors {
    val KEYWORD = createTextAttributesKey("HONK_KEYWORD", D.KEYWORD)
    val TYPE = createTextAttributesKey("HONK_TYPE", D.PREDEFINED_SYMBOL)
    val CONSTANT = createTextAttributesKey("HONK_CONSTANT", D.CONSTANT)
    val IDENT = createTextAttributesKey("HONK_IDENT", D.IDENTIFIER)
    val NUMBER = createTextAttributesKey("HONK_NUMBER", D.NUMBER)
    val STRING = createTextAttributesKey("HONK_STRING", D.STRING)
    val RUNE = createTextAttributesKey("HONK_RUNE", D.STRING)
    val LINE_COMMENT = createTextAttributesKey("HONK_LINE_COMMENT", D.LINE_COMMENT)
    val BLOCK_COMMENT = createTextAttributesKey("HONK_BLOCK_COMMENT", D.BLOCK_COMMENT)
    val ASM = createTextAttributesKey("HONK_ASM", D.TEMPLATE_LANGUAGE_COLOR)
    val OPERATOR = createTextAttributesKey("HONK_OPERATOR", D.OPERATION_SIGN)
    val PARENS = createTextAttributesKey("HONK_PARENS", D.PARENTHESES)
    val BRACES = createTextAttributesKey("HONK_BRACES", D.BRACES)
    val BRACKETS = createTextAttributesKey("HONK_BRACKETS", D.BRACKETS)
    val COMMA = createTextAttributesKey("HONK_COMMA", D.COMMA)
    val DOT = createTextAttributesKey("HONK_DOT", D.DOT)
    val FUNC_DECL = createTextAttributesKey("HONK_FUNC_DECL", D.FUNCTION_DECLARATION)
    val FUNC_CALL = createTextAttributesKey("HONK_FUNC_CALL", D.FUNCTION_CALL)
    val BUILTIN = createTextAttributesKey("HONK_BUILTIN", D.STATIC_METHOD)
    val TYPE_DECL = createTextAttributesKey("HONK_TYPE_DECL", D.CLASS_NAME)
    val BAD = createTextAttributesKey("HONK_BAD_CHARACTER", HighlighterColors.BAD_CHARACTER)
}

class HonkSyntaxHighlighter : SyntaxHighlighterBase() {
    override fun getHighlightingLexer() = HonkLexer()

    override fun getTokenHighlights(type: IElementType): Array<TextAttributesKey> {
        val key = when (type) {
            HonkTokens.KEYWORD -> HonkColors.KEYWORD
            HonkTokens.TYPE -> HonkColors.TYPE
            HonkTokens.CONSTANT -> HonkColors.CONSTANT
            HonkTokens.IDENT -> HonkColors.IDENT
            HonkTokens.NUMBER -> HonkColors.NUMBER
            HonkTokens.STRING, HonkTokens.RAW_STRING -> HonkColors.STRING
            HonkTokens.RUNE -> HonkColors.RUNE
            HonkTokens.LINE_COMMENT -> HonkColors.LINE_COMMENT
            HonkTokens.BLOCK_COMMENT -> HonkColors.BLOCK_COMMENT
            HonkTokens.ASM_TEXT -> HonkColors.ASM
            HonkTokens.OPERATOR -> HonkColors.OPERATOR
            HonkTokens.LPAREN, HonkTokens.RPAREN -> HonkColors.PARENS
            HonkTokens.LBRACE, HonkTokens.RBRACE -> HonkColors.BRACES
            HonkTokens.LBRACKET, HonkTokens.RBRACKET -> HonkColors.BRACKETS
            HonkTokens.COMMA -> HonkColors.COMMA
            HonkTokens.DOT -> HonkColors.DOT
            TokenType.BAD_CHARACTER -> HonkColors.BAD
            else -> return emptyArray()
        }
        return arrayOf(key)
    }
}

class HonkSyntaxHighlighterFactory : SyntaxHighlighterFactory() {
    override fun getSyntaxHighlighter(project: Project?, virtualFile: VirtualFile?): SyntaxHighlighter =
        HonkSyntaxHighlighter()
}

// HonkAnnotator colors what the lexer cannot tell: the names declared by
// func, struct, enum and interface, and calls (built-ins apart).
class HonkAnnotator : Annotator {
    override fun annotate(element: PsiElement, holder: AnnotationHolder) {
        if (element.node.elementType != HonkTokens.IDENT) {
            return
        }
        val prev = PsiTreeUtil.prevVisibleLeaf(element)
        val next = PsiTreeUtil.nextVisibleLeaf(element)
        val prevText = prev?.text
        val key = when {
            isContextKeyword(element, prev, next) -> HonkColors.KEYWORD
            prevText == "type" && prev.textOffset.let { it == 0 || element.containingFile.text[it - 1] == '\n' } -> HonkColors.TYPE_DECL
            prev != null && prev.node.elementType == HonkTokens.KEYWORD && prevText == "func" -> HonkColors.FUNC_DECL
            prev != null && prev.node.elementType == HonkTokens.RPAREN && isReceiver(prev) -> HonkColors.FUNC_DECL
            prev != null && prev.node.elementType == HonkTokens.KEYWORD &&
                (prevText == "struct" || prevText == "enum" || prevText == "interface") -> HonkColors.TYPE_DECL
            next != null && next.node.elementType == HonkTokens.LPAREN ->
                if (element.text in HonkTokens.BUILTINS && prevText != ".") HonkColors.BUILTIN else HonkColors.FUNC_CALL
            else -> return
        }
        holder.newSilentAnnotation(HighlightSeverity.INFORMATION).textAttributes(key).create()
    }

    // isContextKeyword: match x {, match type T {, type N ..., for x in xs, &T from a
    private fun isContextKeyword(e: PsiElement, prev: PsiElement?, next: PsiElement?): Boolean {
        val text = e.containingFile.text
        fun sameLine(a: PsiElement, b: PsiElement) = '\n' !in text.subSequence(a.textOffset, b.textOffset)
        if (e.text !in HonkTokens.CONTEXT_KEYWORDS || next == null || !sameLine(e, next) || next.textOffset == e.textRange.endOffset) {
            return false
        }
        val kind = next.node.elementType
        val value = kind in VALUE_START
        return when (e.text) {
            "match" -> value && prev?.text !in setOf(".", ",", "let", "mut", "(")
            "type" -> kind == HonkTokens.IDENT && (e.textOffset == 0 || text[e.textOffset - 1] == '\n') || prev?.text == "match" && sameLine(prev, e)
            else -> prev != null && sameLine(prev, e) && (value || kind == HonkTokens.LBRACKET) &&
                prev.node.elementType in setOf(HonkTokens.IDENT, HonkTokens.TYPE, HonkTokens.RPAREN, HonkTokens.RBRACKET)
        }
    }

    // isReceiver reports whether the ")" closes a method's receiver: its
    // "(" follows func.
    private fun isReceiver(rparen: PsiElement): Boolean {
        var depth = 0
        var e: PsiElement? = rparen
        while (e != null) {
            when (e.node.elementType) {
                HonkTokens.RPAREN -> depth++
                HonkTokens.LPAREN -> {
                    depth--
                    if (depth == 0) {
                        val before = PsiTreeUtil.prevVisibleLeaf(e)
                        return before != null && before.text == "func"
                    }
                }
                HonkTokens.LBRACE, HonkTokens.RBRACE -> return false
            }
            e = PsiTreeUtil.prevVisibleLeaf(e)
        }
        return false
    }

    private companion object {
        val VALUE_START = setOf(HonkTokens.IDENT, HonkTokens.STRING, HonkTokens.RUNE, HonkTokens.NUMBER, HonkTokens.LPAREN)
    }
}

class HonkColorSettingsPage : ColorSettingsPage {
    private val descriptors = arrayOf(
        AttributesDescriptor("Keyword", HonkColors.KEYWORD),
        AttributesDescriptor("Built-in type", HonkColors.TYPE),
        AttributesDescriptor("true, false, nil", HonkColors.CONSTANT),
        AttributesDescriptor("Identifier", HonkColors.IDENT),
        AttributesDescriptor("Number", HonkColors.NUMBER),
        AttributesDescriptor("String", HonkColors.STRING),
        AttributesDescriptor("Rune", HonkColors.RUNE),
        AttributesDescriptor("Comment//Line comment", HonkColors.LINE_COMMENT),
        AttributesDescriptor("Comment//Block comment", HonkColors.BLOCK_COMMENT),
        AttributesDescriptor("asm body", HonkColors.ASM),
        AttributesDescriptor("Operator", HonkColors.OPERATOR),
        AttributesDescriptor("Braces and operators//Parentheses", HonkColors.PARENS),
        AttributesDescriptor("Braces and operators//Braces", HonkColors.BRACES),
        AttributesDescriptor("Braces and operators//Brackets", HonkColors.BRACKETS),
        AttributesDescriptor("Braces and operators//Comma", HonkColors.COMMA),
        AttributesDescriptor("Braces and operators//Dot", HonkColors.DOT),
        AttributesDescriptor("Function declaration", HonkColors.FUNC_DECL),
        AttributesDescriptor("Function call", HonkColors.FUNC_CALL),
        AttributesDescriptor("Built-in function", HonkColors.BUILTIN),
        AttributesDescriptor("Type declaration", HonkColors.TYPE_DECL),
    )

    override fun getIcon() = HonkIcons.FILE
    override fun getHighlighter() = HonkSyntaxHighlighter()
    override fun getDemoText() = """
        // A Honk program.
        module main

        import "fmt"

        struct Point {
            x int
            y int
        }

        enum Shape {
            Dot
            Circle(float)
        }

        func (p Point) Dist() int {
            return p.x * p.x + p.y * p.y
        }

        func main() {
            let mut xs []int
            append(mut xs, 0x2A)
            let s = Circle(1.5e3)
            if s is Circle(r) {
                fmt.Println(format("{} {}", r, 'x'), true, nil == nil)
            }
            /* raw strings */ let raw = `C:\dir`
        }
    """.trimIndent()

    override fun getAdditionalHighlightingTagToDescriptorMap() = null
    override fun getAttributeDescriptors() = descriptors
    override fun getColorDescriptors(): Array<ColorDescriptor> = ColorDescriptor.EMPTY_ARRAY
    override fun getDisplayName() = "Honk"
}

class HonkCommenter : Commenter {
    override fun getLineCommentPrefix() = "//"
    override fun getBlockCommentPrefix() = "/*"
    override fun getBlockCommentSuffix() = "*/"
    override fun getCommentedBlockCommentPrefix() = null
    override fun getCommentedBlockCommentSuffix() = null
}

class HonkBraceMatcher : PairedBraceMatcher {
    private val pairs = arrayOf(
        BracePair(HonkTokens.LBRACE, HonkTokens.RBRACE, true),
        BracePair(HonkTokens.LPAREN, HonkTokens.RPAREN, false),
        BracePair(HonkTokens.LBRACKET, HonkTokens.RBRACKET, false),
    )

    override fun getPairs() = pairs
    override fun isPairedBracesAllowedBeforeType(lbraceType: IElementType, contextType: IElementType?) = true
    override fun getCodeConstructStart(file: com.intellij.psi.PsiFile?, openingBraceOffset: Int) = openingBraceOffset
}

class HonkQuoteHandler : SimpleTokenSetQuoteHandler(HonkTokens.STRING, HonkTokens.RUNE, HonkTokens.RAW_STRING)
