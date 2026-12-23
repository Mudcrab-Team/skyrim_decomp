// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element5ac8c0, Key5ac8c0, unk00, unk28, unk30, a_other: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"
#include "BSString_10d710.h"

#include <cstdint>

// The first part. Its functions are out of line; unmapped/support/Owner125ad10.h declares the same two callees.
struct Key5ac8c0
{
    Key5ac8c0(const Key5ac8c0& a_other);  // callee at 0x584b00, declared only
    ~Key5ac8c0();                         // callee at 0x125ad10, declared only

    std::uint64_t unk00[5];  // 00
};
static_assert(sizeof(Key5ac8c0) == 0x28, "Key5ac8c0 size");

// The part, a word and a text. NOTE: the word may be a pointer.
struct Element5ac8c0
{
    Key5ac8c0     unk00;  // 00
    std::uint64_t unk28;  // 28
    BSString      unk30;  // 30
};
static_assert(sizeof(Element5ac8c0) == 0x40, "the step between two elements");
