// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionbbb160.
// apThis, apArg1, auiArg2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// V15, pVtable: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; placement of the members of Object_bbb160 and Arg1_bbb160 and the slot of V15 as the pinned image has them
// Arg1_bbb160, Type2_60_bbb160, Type3_70_bbb160: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here; placement of the members of Object_bbb160 and Arg1_bbb160 and the slot of V15 as the pinned image has them
// Object_bbb160: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// Functionbbb160, Functionadbd30, g_table_19de6c8, g_table_1a04b10, unk30, unk48, unk50, unk60, value48, pointer50, pointer60, first, second, third, fourth, fifth, sixth, unk08, unk38, unk49, unk4A, unk4C, unk58, unk00, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

class Type2_60_bbb160;
class Type3_70_bbb160;

// Partial view of Object: pVtable, unk30, unk48, unk50 and unk60; the other members only keep the places.
struct Object_bbb160
{
    std::uint8_t* pVtable;   // 00
    std::uint64_t unk08[5];  // 08
    std::uint64_t unk30;     // 30
    std::uint64_t unk38[2];  // 38
    std::uint8_t  unk48;     // 48
    std::uint8_t  unk49;     // 49
    std::uint16_t unk4A;     // 4A
    std::uint32_t unk4C;     // 4C
    std::uint64_t unk50;     // 50
    std::uint64_t unk58;     // 58
    std::uint64_t unk60;     // 60
};

// What the code uses of the argument: value48, pointer50 and pointer60; the other members only keep the places.
struct Arg1_bbb160
{
    std::uint64_t    unk00[9];   // 00
    std::uint8_t     value48;    // 48
    std::uint8_t     unk49;      // 49
    std::uint16_t    unk4A;      // 4A
    std::uint32_t    unk4C;      // 4C
    Type2_60_bbb160* pointer50;  // 50
    std::uint64_t    unk58;      // 58
    Type3_70_bbb160* pointer60;  // 60
};

// What the code uses of the first pointer's class: its table up to the slot that is called.
class Type2_60_bbb160
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual std::uint64_t V15(std::uint64_t);  // 0C
};

// What the code uses of the second pointer's class: its table up to the slot that is called.
class Type3_70_bbb160
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual std::uint64_t V15(std::uint64_t);  // 0C
};

// declared only; guess: the table of a base class
extern std::uint8_t g_table_19de6c8[];  // address 0x19de6c8
// declared only; guess: the table of the object's class
extern std::uint8_t g_table_1a04b10[];  // address 0x1a04b10

void Functionadbd30(Object_bbb160*);  // callee at 0xadbd30

// Calls Functionadbd30 on the object, sets pVtable (ending as g_table_1a04b10) and unk48 (from value48 of the argument), stores in unk50 and unk60 what V15 of the argument's two pointers returns for auiArg2, or 0 where a pointer is not set, sets the two low bits of unk30 and returns the object.
Object_bbb160* Functionbbb160(Object_bbb160* apThis, Arg1_bbb160* apArg1, std::uint64_t auiArg2);
