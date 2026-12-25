// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb2ed00, Objb2ed00::Functionb2ed00, Member0_b2ed00, Calleeab5ab0, a_arg1, Objb2ed00::unk00, Objb2ed00::unk08, Objb2ed00::unk10, Objb2ed00::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b2ed00
{
};

void Calleeab5ab0(Member0_b2ed00*, std::uint64_t, std::uint32_t);  // callee at 0xab5ab0, declared only

// A partial view of the class that owns the function.
class Objb2ed00
{
public:
    void Functionb2ed00(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Member0_b2ed00 unk18;  // 18
};
