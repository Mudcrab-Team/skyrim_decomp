// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb2a650, Objb2a650::Objb2a650, g_unkb2a650_0, a_arg1, Objb2a650::unk08, Objb2a650::unk0C, Member0_b2a650, Objb2a650::unk10, Objb2a650::unk18, Objb2a650::unk20, Objb2a650::~Objb2a650: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b2a650
{
};

extern Member0_b2a650 g_unkb2a650_0;

// A partial view of the class that owns the constructor.
class Objb2a650
{
public:
    Objb2a650(std::uint64_t a_arg1);
    virtual ~Objb2a650();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    Member0_b2a650* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
};
