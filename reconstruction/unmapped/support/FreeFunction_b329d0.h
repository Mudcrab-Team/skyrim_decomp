// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkFloatParseUtil_cc1ba0.h; unmapped/support/FreeFunction_202480.h, labelled there; main's hkStringBuf declaration; declarations of bshavok/hkStringBuf_aad430.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionb329d0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// node, target, child: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Node_b329d0: STANDIN GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09: GUESS(low); names chosen here
// hkStringBuf: from bshavok/hkFloatParseUtil_cc1ba0.h, labelled there
// g_memory20bce00, vtbl, freeBuffer: from unmapped/support/FreeFunction_202480.h, labelled there
// hkStringBuf_b329d0: GUESS(low) STANDIN; partial view of hkStringBuf (main's declaration), which lacks the default constructor and the destructor
// data, size, capacityAndFlags, inlineChars: GUESS(low); as bshavok/hkStringBuf_aad430.h names them
// kOwnStorage, kCapacityMask, buffer, text, g_text19bb100: GUESS(low); names chosen here
#pragma once

#include <cstdint>

#include "../../bshavok/hkFloatParseUtil_cc1ba0.h"
#include "FreeFunction_202480.h"

// Partial view of hkStringBuf: a text that starts in its own characters and may move to the heap.
class hkStringBuf_b329d0
{
public:
    static constexpr std::uint32_t kOwnStorage = 0x80000000;    // the characters are not from the heap
    static constexpr std::uint32_t kCapacityMask = 0x3FFFFFFF;  // the number of characters there is room for

    // Starts as the empty text, which is only its closing zero.
    hkStringBuf_b329d0() : data(inlineChars), capacityAndFlags(kOwnStorage | sizeof(inlineChars))
    {
        size = 1;
        inlineChars[0] = 0;
    }

    // Gives the characters back when they are from the heap.
    ~hkStringBuf_b329d0()
    {
        size = 0;
        if ((capacityAndFlags & kOwnStorage) == 0) {
            g_memory20bce00.vtbl->freeBuffer(&g_memory20bce00, data, capacityAndFlags & kCapacityMask);
        }
    }

    char*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
    char          inlineChars[128];  // 10
};
static_assert(sizeof(hkStringBuf_b329d0) == 0x90, "hkStringBuf_b329d0 size");

// A node of a tree: one slot returns its text, which it may build in the buffer given, and one returns a child.
class Node_b329d0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual const char* Unk_04(hkStringBuf_b329d0& buffer);  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual Node_b329d0* Unk_09();  // 09
};

extern const char g_text19bb100[];  // address 0x19bb100; the text appended before each node's own

// Appends the text of a node and of every child below it to the string buffer, deepest child first.
void Functionb329d0(Node_b329d0* node, hkStringBuf* target);
