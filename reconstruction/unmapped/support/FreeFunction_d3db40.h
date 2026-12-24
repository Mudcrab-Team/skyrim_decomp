// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functiond3db40.
// apArg1, apArg2, apArg3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Object_d3db40: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// g_table_1a2ad10, pointer00, pointer08, pointer10, pointer18, pointer20, Functiond3db40: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

// What the code uses of Object: pointer00, pointer08, pointer10 and others.
struct Object_d3db40
{
    void* pointer00;  // 00
    void* pointer08;  // 08
    void* pointer10;  // 10
    void* pointer18;  // 18
    void* pointer20;  // 20
};

// guess: the virtual table the object gets; declared only.
extern std::uint8_t g_table_1a2ad10[];  // address 0x1a2ad10

// Sets pointer00 to the address of g_table_1a2ad10, pointer08 and pointer10 to 0, pointer18 to apArg3 and pointer20 to apArg2, and returns apArg1.
Object_d3db40* Functiond3db40(Object_d3db40* apArg1, void* apArg2, void* apArg3);
