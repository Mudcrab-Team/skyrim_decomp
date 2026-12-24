// Source exposure: mixed (community headers; sibling decompilation code; names from a sibling symbol file; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMalloc, NiFree: SYMBOLS(fo4-pdb)
// NiTMallocInterface, Deallocate: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_sizeInBytes, a_memory, a_array: GUESS(low)
#pragma once

#include <cstddef>

void* NiMalloc(std::size_t a_sizeInBytes);  // callee at 0xeac790
void  NiFree(void* a_memory);               // callee at 0xeaca30

// Arrays of plain elements on the allocator behind NiMalloc.
template <class T>
class NiTMallocInterface
{
public:
    static void Deallocate(T* a_array) { NiFree(a_array); }
};
