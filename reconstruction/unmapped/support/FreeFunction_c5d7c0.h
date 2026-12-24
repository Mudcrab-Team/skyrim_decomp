// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_d_o2.cpp:408
// Adapted bodies: Functionc5d7c0, from src/f4staging/f4blk_1417c0000_d_o2.cpp (0x1417cda10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Functionc5d7c0: GUESS(low); the name is our own, the body is adapted from the sibling
// apArg1, apArg2, apArg3, apArg4: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Object2_c5d7c0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// mc: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Object_c5d7c0: GUESS(low); the word is the sibling's, not known as a class of the engine
// Read from the pinned image, not taken from the file named in the .cpp: the number 0xffff.
// Functionc61840, g_table1_c5d7c0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk3C, unk40, unk48, unk4C, unk50, unk58, unk5C, pointer10, first, unk19, unk1A, unk1C, unk24: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of Object: mc; the unknown members only keep the places.
struct Object_c5d7c0
{
    void*            unk00;  // 00
    std::uint32_t    unk08;  // 08
    int              mc;     // 0C
    void*            unk10;  // 10
    std::uint8_t     unk18;  // 18
    std::uint8_t     unk19;  // 19
    std::uint16_t    unk1A;  // 1A
    std::uint32_t    unk1C;  // 1C
    int              unk20;  // 20
    std::uint32_t    unk24;  // 24
    void*            unk28;  // 28
    void*            unk30;  // 30
    int              unk38;  // 38
    int              unk3C;  // 3C
    void*            unk40;  // 40
    std::uint32_t    unk48;  // 48
    std::uint32_t    unk4C;  // 4C
    void*            unk50;  // 50
    int              unk58;  // 58
    std::uint32_t    unk5C;  // 5C
};

// What the code uses of Object2: pointer10; the unknown members only keep the places.
struct Object2_c5d7c0
{
    std::uint64_t    unk00[2];   // 00
    void*         pointer10;  // 10
};

// The table whose address the object gets first, declared only.
extern std::uint8_t g_table1_c5d7c0[];  // address 0x1a17618

void Functionc61840(void*, void*, void*, int);  // callee at 0xc61840

// Fills apArg1 with 0xFFFF, a zero mc, the address of g_table1_c5d7c0 and apArg2, calls Functionc61840 on apArg2->pointer10 with unk18,
// apArg3 and apArg4, stores apArg4, clears the later members, sets the top bit alone in unk3C, unk4C and unk5C and returns apArg1.
void* Functionc5d7c0(Object_c5d7c0* apArg1, Object2_c5d7c0* apArg2, void* apArg3, std::uint32_t apArg4);
