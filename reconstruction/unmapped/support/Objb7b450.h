// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb7b450, Objb7b450::Objb7b450, g_unkb7b450_0, a_arg1, Objb7b450::unk08, Objb7b450::unk0C, Member0_b7b450, Objb7b450::unk10, Objb7b450::unk18, Objb7b450::~Objb7b450: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b7b450
{
};

extern Member0_b7b450 g_unkb7b450_0;

// A partial view of the class that owns the constructor.
class Objb7b450
{
public:
    Objb7b450(std::uint64_t a_arg1);
    virtual ~Objb7b450();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_b7b450* unk10;  // 10
    std::uint64_t unk18;  // 18
};
