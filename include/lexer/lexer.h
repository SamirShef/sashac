#pragma once
#include "token.h"

#include <cstdint>
#include <string>

class Lexer {
    // NOLINTNEXTLINE(cppcoreguidelines-avoid-const-or-ref-data-members)
    const std::string &_src;
    std::uint32_t      _pos  = 0;
    std::uint32_t      _line = 1;
    std::uint32_t      _col  = 1;

public:
    explicit Lexer (const std::string &src) : _src (src) {}

    Token
    Next ();

private:
    Token
    tokenizeNumLit ();

    Token
    tokenizeIdOrKeyword ();

    Token
    tokenizeStrLit ();

    Token
    tokenizeCharLit ();

    void
    skipComment ();

    void
    skipEscapeSequence ();

    constexpr bool
    atEnd () const {
        return _pos >= _src.length () || _src[_pos] == '\0';
    }
};
