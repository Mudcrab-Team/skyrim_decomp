// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/hkFloatParseUtil_cc1ba0.h; unmapped/support/FreeFunction_202480.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionb329d0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// node, target, child, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// buffer, count, flags, data, request: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Node_b329d0, Request_b329d0, Object_b329d0: STANDIN GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// g_value_19bb100, values00, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09: GUESS(low); names chosen here
// hkStringBuf: from bshavok/hkFloatParseUtil_cc1ba0.h, labelled there
// g_memory20bce00, vtbl, freeBuffer: from unmapped/support/FreeFunction_202480.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkFloatParseUtil_cc1ba0.h"
#include "FreeFunction_202480.h"

// The text storage that a request starts with.
struct Object_b329d0
{
    std::uint8_t values00[0x80];  // 00
};
static_assert(sizeof(Object_b329d0) == 0x80, "Object_b329d0 size");

// A string buffer on the stack: a pointer to its storage, a count, flags and the storage itself.
struct Request_b329d0
{
    Object_b329d0* buffer;  // 00
    std::uint32_t  count;   // 08
    std::uint32_t  flags;   // 0C
    Object_b329d0  data;    // 10
};
static_assert(sizeof(Request_b329d0) == 0x90, "Request_b329d0 size");

// A node with a virtual table: one slot fills a request and one returns a child.
class Node_b329d0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void* Unk_04(Request_b329d0* request);  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual Node_b329d0* Unk_09();  // 09
};

// declared only; guess: text appended before each node's own; address 0x19bb100
extern std::uint8_t g_value_19bb100;

// Appends the text of a node and of every child below it to the string buffer, deepest child first.
void Functionb329d0(Node_b329d0* node, hkStringBuf* target);
