#include "lexer/lexer.h"
#include "lexer/token.h"

#include <iostream>

int
main () {
    std::string src = "12 .13 123.45";
    Lexer       l (src);
    while (true) {
        Token tok = l.Next ();
        if (tok.Kind == TokenKind::Eof) {
            break;
        }
        std::cout << "[" << (int) tok.Kind << "]: " << tok.Value << " (" << tok.Line
                  << ":" << tok.Col << ")\n";
    }
    return 0;
}
