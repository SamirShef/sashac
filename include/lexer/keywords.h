#pragma once
#include "token.h"

#include <string_view>
#include <unordered_map>

inline const std::unordered_map<std::string_view, TokenKind> keywords{
    { "grow",    TokenKind::Grow    },
    { "worm",    TokenKind::Worm    },
    { "harvest", TokenKind::Harvest },
    { "graft",   TokenKind::Graft   },
    { "deliver", TokenKind::Deliver },
    { "give",    TokenKind::Give    },
    { "leave",   TokenKind::Leave   },
    { "ripe",    TokenKind::BoolLit },
    { "rotten",  TokenKind::BoolLit },
};
