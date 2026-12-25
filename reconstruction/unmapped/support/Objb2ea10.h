// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb2ea10, Objb2ea10::Functionb2ea10, Member0_b2ea10, Calleeab5ab0, a_arg1, Objb2ea10::unk00, Objb2ea10::unk08, Objb2ea10::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b2ea10
{
};

void Calleeab5ab0(Member0_b2ea10*, std::uint64_t, std::uint32_t);  // callee at 0xab5ab0, declared only

// A partial view of the class that owns the function.
class Objb2ea10
{
public:
    void Functionb2ea10(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_b2ea10 unk10;  // 10
};
