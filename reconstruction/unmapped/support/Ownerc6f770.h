// Source exposure: mixed (the pinned image listing; through hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the growth of the array follows its twin 0xb9e410
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerc6f770, Functionc6f770, TextRange_c6f770, begin, end, GetText_cc0d30, MakeItem_c6e3f0, items, a_text, array, item, unk00: GUESS(low) STANDIN; partial view of an unknown class
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// A piece of a text.
struct TextRange_c6f770
{
    const char* begin;  // 00
    const char* end;    // 08
};

class Ownerc6f770
{
public:
    void Functionc6f770();  // compared: 0xc6f770

    TextRange_c6f770 GetText_cc0d30();                                // callee at 0xcc0d30, declared only
    void*            MakeItem_c6e3f0(const TextRange_c6f770& a_text);  // callee at 0xc6e3f0, declared only

    std::uint64_t  unk00[0x20];  // 00
    hkArray<void*> items;        // 100
};
static_assert(offsetof(Ownerc6f770, items) == 0x100, "array offset");
