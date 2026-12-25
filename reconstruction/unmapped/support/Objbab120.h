// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbab120, Objbab120::Functionbab120, Member0_bab120, Calleeaa6960, a_arg1, Objbab120::unk00, Objbab120::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_bab120
{
};

void Calleeaa6960(Member0_bab120*, std::uint64_t, std::uint32_t);  // callee at 0xaa6960, declared only

// A partial view of the class that owns the function.
class Objbab120
{
public:
    void Functionbab120(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    Member0_bab120 unk08;  // 08
};
