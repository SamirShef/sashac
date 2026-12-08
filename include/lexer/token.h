#pragma once
#include <cstdint>
#include <string>

enum class TokenKind : std::uint8_t {
    Grow,
    Worm,
    Harvest,
    Graft,
    Deliver,
    Give,
    Leave,

    NumLit,
    StrLit,
    BoolLit,
    Eof
};

struct Token {
    TokenKind     Kind;
    std::string   Value;
    std::uint32_t Line;
    std::uint32_t Col;

    Token (TokenKind kind, std::string value, std::uint32_t line, std::uint32_t col)
        : Kind (kind), Value (std::move (value)), Line (line), Col (col) {}

    Token (TokenKind kind, std::uint32_t line, std::uint32_t col)
        : Kind (kind), Line (line), Col (col) {}
};
