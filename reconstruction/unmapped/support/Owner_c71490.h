// Source exposure: mixed (community declarations; sibling-build symbol names; the executable's RTTI, community and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the growth helper is the one of the included BasicArrayImplementation_c62530.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner_c71490, Functionc71490, text, tailLength, g_arrayAllocator_c71490, a_size, newSize: GUESS(low) STANDIN; the owner is not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "BasicArrayImplementation_c62530.h"

extern hkMemoryAllocator g_arrayAllocator_c71490;  // external: 0x20bce08, the allocator of Havok's arrays

// guess: a text in an array of characters and the number of characters at its end that are to go.
class Owner_c71490
{
public:
    void Functionc71490();  // compared: 0xc71490

    hkArray<char> text;        // 00
    std::int32_t  tailLength;  // 10
};
static_assert(offsetof(Owner_c71490, tailLength) == 0x10, "tailLength offset");
