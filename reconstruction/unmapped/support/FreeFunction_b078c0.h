// Source exposure: mixed (names and declarations from the sibling decompilation; bshavok/Owneraa5f70.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionb078c0.
// apArg1, apArg2, sub: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Owneraa5f70, Owneraa5f70::Functionaa5f70: from bshavok/Owneraa5f70.h, labelled there
// Functionb078c0, Functionadbd30, Object_b078c0, Object2_b078c0, Object3_b078c0, g_table_19de6c8, g_table_19dfac8, pointer00, value48, value50, value70, value00, pointer08, unk00, unk04, unk08, unk10, unk49, unk4A, unk4C: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
// Placement of the members of the two objects: OBSERVED
#pragma once

#include "../../bshavok/Owneraa5f70.h"

#include <cstddef>
#include <cstdint>

// Partial view of the embedded block: a marker word and a pointer.
struct Object3_b078c0
{
    std::uint32_t value00;    // 00
    std::uint32_t unk04;      // 04
    void*         pointer08;  // 08
    std::uint64_t unk10[2];   // 10
};

// Partial view of the object: its table pointer and the members set here; the unknown members only keep the places.
struct Object_b078c0
{
    void*          pointer00;  // 00
    std::uint64_t  unk08[8];   // 08
    std::uint8_t   value48;    // 48
    std::uint8_t   unk49;      // 49
    std::uint16_t  unk4A;      // 4A
    std::uint32_t  unk4C;      // 4C
    Object3_b078c0 value50;    // 50
    std::uint8_t   value70;    // 70
};

// Partial view of the source object: the members read here; the unknown members only keep the places.
struct Object2_b078c0
{
    std::uint64_t unk00[9];     // 00
    std::uint8_t  value48;      // 48
    std::uint8_t  unk49;        // 49
    std::uint16_t unk4A;        // 4A
    std::uint32_t unk4C;        // 4C
    std::uint8_t  value50[32];  // 50
};

// declared only, rva: 0x19de6c8
extern std::uint8_t g_table_19de6c8[];
// declared only, rva: 0x19dfac8
extern std::uint8_t g_table_19dfac8[];

void Functionadbd30(Object_b078c0* apArg1, Object2_b078c0* apArg2);  // callee at 0xadbd30

// Passes both objects to Functionadbd30, sets the first one's table pointers and members, copies the second one's trailing block into its embedded block and returns it.
Object_b078c0* Functionb078c0(Object_b078c0* apArg1, Object2_b078c0* apArg2);
