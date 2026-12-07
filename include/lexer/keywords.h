#pragma once
#include "token.h"

#include <unordered_map>

inline const std::unordered_map<const char *, TokenKind> keywords{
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
