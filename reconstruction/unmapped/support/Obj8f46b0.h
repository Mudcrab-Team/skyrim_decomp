// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8f46b0, Obj8f46b0::Function8f46b0, g_unk8f46b0_0, g_unk8f46b0_1, Member0_8f46b0, value, Obj8f46b0::unk00, Obj8f46b0::unk08, Obj8f46b0::unk10, Obj8f46b0::unk18, Member1_8f46b0, Obj8f46b0::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_8f46b0
{
};

struct Member1_8f46b0
{
};

extern Member1_8f46b0 g_unk8f46b0_0;
extern Member0_8f46b0 g_unk8f46b0_1;

// A partial view of the class that owns the function.
class Obj8f46b0
{
public:
    Member0_8f46b0* Function8f46b0();

    Member0_8f46b0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_8f46b0* unk20;  // 20
};
