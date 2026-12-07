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
    BoolLit
};

struct Token {
    TokenKind     Kind;
    std::string   Value;
    std::uint32_t Line;
    std::uint32_t Col;
};
