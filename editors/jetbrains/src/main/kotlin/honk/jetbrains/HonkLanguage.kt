// The Honk language, its file type, tokens and PSI (a flat file of tokens:
// the plugin needs no syntax tree, the compiler does the checking).
package honk.jetbrains

import com.intellij.extapi.psi.ASTWrapperPsiElement
import com.intellij.extapi.psi.PsiFileBase
import com.intellij.lang.ASTNode
import com.intellij.lang.Language
import com.intellij.lang.ParserDefinition
import com.intellij.lang.PsiBuilder
import com.intellij.lang.PsiParser
import com.intellij.openapi.fileTypes.LanguageFileType
import com.intellij.openapi.project.Project
import com.intellij.openapi.util.IconLoader
import com.intellij.psi.FileViewProvider
import com.intellij.psi.PsiElement
import com.intellij.psi.PsiFile
import com.intellij.psi.TokenType
import com.intellij.psi.tree.IElementType
import com.intellij.psi.tree.IFileElementType
import com.intellij.psi.tree.TokenSet
import javax.swing.Icon

object HonkLanguage : Language("Honk")

object HonkIcons {
    @JvmField
    val FILE: Icon = IconLoader.getIcon("/icons/honk.svg", HonkIcons::class.java)
}

// fieldName="INSTANCE" in plugin.xml is the object's own static field
object HonkFileType : LanguageFileType(HonkLanguage) {
    override fun getName() = "Honk"
    override fun getDescription() = "Honk source"
    override fun getDefaultExtension() = "hk"
    override fun getIcon() = HonkIcons.FILE
}

class HonkTokenType(debugName: String) : IElementType(debugName, HonkLanguage) {
    override fun toString() = "Honk:" + super.toString()
}

object HonkTokens {
    @JvmField val KEYWORD = HonkTokenType("KEYWORD")
    @JvmField val IDENT = HonkTokenType("IDENT")
    @JvmField val TYPE = HonkTokenType("TYPE") // a built-in type name
    @JvmField val CONSTANT = HonkTokenType("CONSTANT") // true false nil
    @JvmField val NUMBER = HonkTokenType("NUMBER")
    @JvmField val STRING = HonkTokenType("STRING")
    @JvmField val RAW_STRING = HonkTokenType("RAW_STRING")
    @JvmField val RUNE = HonkTokenType("RUNE")
    @JvmField val LINE_COMMENT = HonkTokenType("LINE_COMMENT")
    @JvmField val BLOCK_COMMENT = HonkTokenType("BLOCK_COMMENT")
    @JvmField val ASM_TEXT = HonkTokenType("ASM_TEXT") // the verbatim body of an asm block
    @JvmField val LPAREN = HonkTokenType("(")
    @JvmField val RPAREN = HonkTokenType(")")
    @JvmField val LBRACE = HonkTokenType("{")
    @JvmField val RBRACE = HonkTokenType("}")
    @JvmField val LBRACKET = HonkTokenType("[")
    @JvmField val RBRACKET = HonkTokenType("]")
    @JvmField val COMMA = HonkTokenType(",")
    @JvmField val DOT = HonkTokenType(".")
    @JvmField val SEMICOLON = HonkTokenType(";")
    @JvmField val OPERATOR = HonkTokenType("OPERATOR")

    val COMMENTS: TokenSet = TokenSet.create(LINE_COMMENT, BLOCK_COMMENT)
    val STRINGS: TokenSet = TokenSet.create(STRING, RAW_STRING, RUNE)
    val WHITESPACE: TokenSet = TokenSet.create(TokenType.WHITE_SPACE)

    val KEYWORDS = setOf(
        "module", "import", "func", "struct", "enum", "interface", "let", "mut", "if", "else", "for",
        "break", "continue", "return", "is", "own", "go", "select", "asm",
    )
    // keywords only where they stand (names elsewhere): the annotator's
    val CONTEXT_KEYWORDS = setOf("match", "type", "in", "from")
    val RESERVED = setOf("go", "nil")
    val TYPES = setOf(
        "i8", "i16", "i32", "i64", "u8", "u16", "u32", "u64", "f32", "f64", "bool", "rune", "string",
        "error", "any", "chan", "map",
    )
    val CONSTANTS = setOf("true", "false", "nil")
    val BUILTINS = linkedMapOf(
        "len" to "len(x) i64", "append" to "append(mut xs, v)", "copy" to "copy(mut dst, src) i64",
        "truncate" to "truncate(mut xs, n)", "swap" to "swap(mut xs, i, j)",
        "make" to "make([]T, n) / make(chan T, n)", "new" to "new(v) *T", "rc" to "rc(v) rc T",
        "clone" to "clone(x) T", "take" to "take(mut x) T", "unbox" to "unbox(own p) T",
        "str" to "str(x) string", "min" to "min(a, b)", "max" to "max(a, b)", "panic" to "panic(msg)",
        "send" to "send(ch, v)", "recv" to "recv(ch) (T, bool)", "close" to "close(ch)",
        "wrapAdd" to "wrapAdd(a, b)", "wrapSub" to "wrapSub(a, b)", "wrapMul" to "wrapMul(a, b)",
    )
}

class HonkFile(viewProvider: FileViewProvider) : PsiFileBase(viewProvider, HonkLanguage) {
    override fun getFileType() = HonkFileType
    override fun toString() = "Honk file"
}

val HONK_FILE = IFileElementType(HonkLanguage)

// HonkParser makes a flat tree: the file holds the tokens.
class HonkParser : PsiParser {
    override fun parse(root: IElementType, builder: PsiBuilder): ASTNode {
        val file = builder.mark()
        while (!builder.eof()) {
            builder.advanceLexer()
        }
        file.done(root)
        return builder.treeBuilt
    }
}

class HonkParserDefinition : ParserDefinition {
    override fun createLexer(project: Project?) = HonkLexer()
    override fun createParser(project: Project?) = HonkParser()
    override fun getFileNodeType() = HONK_FILE
    override fun getWhitespaceTokens() = HonkTokens.WHITESPACE
    override fun getCommentTokens() = HonkTokens.COMMENTS
    override fun getStringLiteralElements() = HonkTokens.STRINGS
    override fun createElement(node: ASTNode): PsiElement = ASTWrapperPsiElement(node)
    override fun createFile(viewProvider: FileViewProvider): PsiFile = HonkFile(viewProvider)
}
