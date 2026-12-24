// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/support/FreeFunction_aa77d0.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f20000_b_o2.cpp:90
// Adapted bodies: Functionb1d340, from src/f4staging/f4blk_141f20000_b_o2.cpp (0x141f2b180) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Functionb1d340: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// m_messages, m_data, m_size, a, i, base, p: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Owner_b1d340, Array_b1d340: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// a_object: GUESS(low); name chosen here
// Functionaa77d0: from unmapped/support/FreeFunction_aa77d0.h, labelled there
#pragma once

#include "FreeFunction_aa77d0.h"

// What the code uses of Array: m_data and m_size; the unknown members only keep the places.
struct Array_b1d340
{
    void** m_data;  // 00
    int   m_size;  // 08
};

// What the code uses of Owner: m_messages; the unknown members only keep the places.
struct Owner_b1d340
{
    Array_b1d340* m_messages;  // 00
};

// Calls Functionaa77d0 on every slot of the owner's array, from the last to the first, and sets the size to 0.
void Functionb1d340(Owner_b1d340* a_object);
