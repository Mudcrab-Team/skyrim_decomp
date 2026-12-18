// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc59140, Objc59140::Functionc59140, g_unkc59140_0, Member0_c59140, Member1_c59140, Calleeaa6a60, a_arg1, a_arg2, Objc59140::unk00, Objc59140::unk08, Objc59140::unk10, Objc59140::unk18, Objc59140::unk20, Objc59140::unk28, Objc59140::unk30, Objc59140::unk38, Objc59140::unk40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_c59140
{
};

struct Member1_c59140
{
};

extern Member1_c59140 g_unkc59140_0;

void Calleeaa6a60(Member0_c59140*, Member1_c59140*, std::uint64_t, std::uint64_t);  // callee at 0xaa6a60, declared only

// A partial view of the class that owns the function.
class Objc59140
{
public:
    void Functionc59140(std::uint64_t a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Member0_c59140 unk40;  // 40
};
