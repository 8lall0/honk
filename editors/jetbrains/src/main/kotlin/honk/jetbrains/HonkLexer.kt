// The lexer for highlighting: Honk's tokens (see syntax/lexer.hk), with an
// asm block's body (after "asm(...) {" up to a line holding only "}") as
// one ASM_TEXT token.
package honk.jetbrains

import com.intellij.lexer.LexerBase
import com.intellij.psi.TokenType
import com.intellij.psi.tree.IElementType

class HonkLexer : LexerBase() {
    private var buf: CharSequence = ""
    private var end = 0
    private var tokStart = 0
    private var tokEnd = 0
    private var tokType: IElementType? = null

    // 0: code; 1: after the asm keyword, up to the "{" of its body; 2: the
    // body is next. Tokens lexed in states 1 and 2 are not restart points.
    private var state = 0
    private var tokState = 0

    override fun start(buffer: CharSequence, startOffset: Int, endOffset: Int, initialState: Int) {
        buf = buffer
        end = endOffset
        tokEnd = startOffset
        state = initialState
        advance()
    }

    override fun getState() = tokState
    override fun getTokenType() = tokType
    override fun getTokenStart() = tokStart
    override fun getTokenEnd() = tokEnd
    override fun getBufferSequence() = buf
    override fun getBufferEnd() = end

    override fun advance() {
        tokStart = tokEnd
        tokState = state
        if (tokStart >= end) {
            tokType = null
            return
        }
        lex()
    }

    private fun at(i: Int): Char = if (i < end) buf[i] else '\u0000'

    private fun lex() {
        if (state == 2) {
            state = 0
            val bodyEnd = asmBodyEnd(tokStart)
            if (bodyEnd > tokStart) {
                emit(bodyEnd, HonkTokens.ASM_TEXT)
                return
            }
        }
        var i = tokStart
        val c = buf[i]
        when {
            c == ' ' || c == '\t' || c == '\r' || c == '\n' -> {
                while (i < end && (buf[i] == ' ' || buf[i] == '\t' || buf[i] == '\r' || buf[i] == '\n')) i++
                emit(i, TokenType.WHITE_SPACE)
            }
            c == '/' && at(i + 1) == '/' -> {
                while (i < end && buf[i] != '\n') i++
                emit(i, HonkTokens.LINE_COMMENT)
            }
            c == '/' && at(i + 1) == '*' -> {
                i += 2
                while (i < end && !(buf[i] == '*' && at(i + 1) == '/')) i++
                emit(minOf(i + 2, end), HonkTokens.BLOCK_COMMENT)
            }
            c == '"' -> {
                i++
                while (i < end && buf[i] != '"' && buf[i] != '\n') {
                    if (buf[i] == '\\') i++
                    i++
                }
                if (i < end && buf[i] == '"') i++
                emit(minOf(i, end), HonkTokens.STRING)
            }
            c == '`' -> {
                i++
                while (i < end && buf[i] != '`') i++
                emit(minOf(i + 1, end), HonkTokens.RAW_STRING)
            }
            c == '\'' -> {
                i++
                while (i < end && buf[i] != '\'' && buf[i] != '\n') {
                    if (buf[i] == '\\') i++
                    i++
                }
                if (i < end && buf[i] == '\'') i++
                emit(minOf(i, end), HonkTokens.RUNE)
            }
            c.isDigit() -> emit(number(i), HonkTokens.NUMBER)
            c == '_' || Character.isLetter(c) -> {
                while (i < end && (buf[i] == '_' || Character.isLetterOrDigit(buf[i]))) i++
                val word = buf.subSequence(tokStart, i).toString()
                val type = when (word) {
                    in HonkTokens.KEYWORDS -> HonkTokens.KEYWORD
                    in HonkTokens.TYPES -> HonkTokens.TYPE
                    in HonkTokens.CONSTANTS -> HonkTokens.CONSTANT
                    else -> HonkTokens.IDENT
                }
                if (word == "asm") {
                    state = 1
                }
                emit(i, type)
            }
            c == '{' && state == 1 && restOfLineBlank(i + 1) -> {
                // the asm body starts after this "{"
                state = 2
                emit(i + 1, HonkTokens.LBRACE)
            }
            else -> punct(i, c)
        }
    }

    private fun emit(to: Int, type: IElementType) {
        tokEnd = to
        tokType = type
    }

    private fun punct(i: Int, c: Char) {
        val type = when (c) {
            '(' -> HonkTokens.LPAREN
            ')' -> HonkTokens.RPAREN
            '{' -> HonkTokens.LBRACE
            '}' -> HonkTokens.RBRACE
            '[' -> HonkTokens.LBRACKET
            ']' -> HonkTokens.RBRACKET
            ',' -> HonkTokens.COMMA
            ';' -> HonkTokens.SEMICOLON
            '.' -> if (at(i + 1) == '.' && at(i + 2) == '.') null else HonkTokens.DOT
            else -> null
        }
        if (type != null) {
            emit(i + 1, type)
            return
        }
        val two = if (i + 1 < end) buf.subSequence(i, i + 2).toString() else ""
        if (c == '.' && at(i + 1) == '.' && at(i + 2) == '.') {
            emit(i + 3, HonkTokens.OPERATOR)
        } else if (two in TWO_CHAR) {
            emit(i + 2, HonkTokens.OPERATOR)
        } else if (c in "+-*/%&|^!<>=:?") {
            emit(i + 1, HonkTokens.OPERATOR)
        } else {
            emit(i + 1, TokenType.BAD_CHARACTER)
        }
    }

    // number scans an integer or float literal: 0x 0b 0o prefixes,
    // underscores, a fraction and an exponent.
    private fun number(start: Int): Int {
        var i = start
        if (buf[i] == '0' && at(i + 1).lowercaseChar() in "xbo") {
            i += 2
            while (i < end && (buf[i].isLetterOrDigit() || buf[i] == '_')) i++
            return i
        }
        while (i < end && (buf[i].isDigit() || buf[i] == '_')) i++
        if (at(i) == '.' && at(i + 1).isDigit()) {
            i++
            while (i < end && (buf[i].isDigit() || buf[i] == '_')) i++
        }
        if (at(i) == 'e' || at(i) == 'E') {
            var j = i + 1
            if (at(j) == '+' || at(j) == '-') j++
            if (at(j).isDigit()) {
                i = j
                while (i < end && buf[i].isDigit()) i++
            }
        }
        return i
    }

    private fun restOfLineBlank(from: Int): Boolean {
        var i = from
        while (i < end && buf[i] != '\n') {
            if (buf[i] != ' ' && buf[i] != '\t' && buf[i] != '\r') return false
            i++
        }
        return true
    }

    // asmBodyEnd is where the asm body starting at from ends: the start of
    // the first line holding only "}" (or the end of the text).
    private fun asmBodyEnd(from: Int): Int {
        var line = from
        while (line < end) {
            var i = line
            while (i < end && (buf[i] == ' ' || buf[i] == '\t')) i++
            if (at(i) == '}') {
                var j = i + 1
                while (j < end && (buf[j] == ' ' || buf[j] == '\t' || buf[j] == '\r')) j++
                if (j >= end || buf[j] == '\n') return line
            }
            while (line < end && buf[line] != '\n') line++
            line++
        }
        return end
    }

    companion object {
        private val TWO_CHAR = setOf("<<", ">>", "==", "!=", "<=", ">=", "&&", "||")
    }
}
