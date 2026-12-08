#include "lexer/lexer.h"

#define tok(kind, value, line, col) (Token (TokenKind::kind, (value), (line), (col)))
#define tok2(kind, line, col) (Token (TokenKind::kind, (line), (col)))
#define eof_tok(line, col) (tok2 (Eof, (line), (col)))

Token
Lexer::Next () {
    char c = peek ();

    if ((std::isdigit (c) != 0) || c == '.' && (std::isdigit (peek (1)) != 0)) {
        return tokenizeNumLit ();
    }

    return eof_tok (_line, _col);
}

Token
Lexer::tokenizeNumLit () {
    // TODO: implement
    return eof_tok (_line, _col);
}

Token
Lexer::tokenizeIdOrKeyword () {
    return eof_tok (_line, _col);
}

Token
Lexer::tokenizeStrLit () {
    return eof_tok (_line, _col);
}

Token
Lexer::tokenizeCharLit () {
    return eof_tok (_line, _col);
}

void
Lexer::skipComment () {}

void
Lexer::skipEscapeSequence () {}
