// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142850000_b_o2.cpp:461
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_8_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:185 resembles BSTriShape::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the compared body, from the first sibling source above. The origin check also reports BSTriShape::operatornew as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_8_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:185 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// BSTriShape, BSFixedString, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateFenceShape, g_fenceShape, kFenceName, text, unk10, a_text, a_name: GUESS(low)
// SetName: GUESS(low); the setter of the member that CommonLibSSE-NG calls name
// a_size: GUESS(low); a parameter of the operator new written here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

class BSFixedString
{
public:
    BSFixedString(const char* a_text);  // callee at 0xeb0f90
    ~BSFixedString();                   // callee at 0xeb1100

    const char* text;  // 00
};

class NiObjectNET : public NiRefObject
{
public:
    void SetName(const BSFixedString& a_name);  // callee at 0xeeac80
};

class BSTriShape : public NiObjectNET
{
public:
    // throw(): the engine heap reports a failure as a null pointer, which the new-expression has to test.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSTriShape();  // callee at 0xef2250

    std::uint8_t unk10[0x150];  // 010
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

extern const char kFenceName[];

extern NiPointer<BSTriShape> g_fenceShape;  // 0x3698bf0

void CreateFenceShape();  // compared: 0x15769d0
