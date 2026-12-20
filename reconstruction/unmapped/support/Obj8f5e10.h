// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8f5e10, Obj8f5e10::Function8f5e10, g_unk8f5e10_0, g_unk8f5e10_1, Member0_8f5e10, value, Obj8f5e10::unk00, Obj8f5e10::unk08, Obj8f5e10::unk10, Obj8f5e10::unk18, Member1_8f5e10, Obj8f5e10::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8f5e10
{
};

struct Member1_8f5e10
{
};

extern Member1_8f5e10 g_unk8f5e10_0;
extern Member0_8f5e10 g_unk8f5e10_1;

// A partial view of the class that owns the function.
class Obj8f5e10
{
public:
    Member0_8f5e10* Function8f5e10();

    Member0_8f5e10* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_8f5e10* unk20;  // 20
};
