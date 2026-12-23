// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling decompilation; sibling symbol map, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_2_f4.cpp:115
// Adapted bodies: none.
// ShapeArrays158f4c0, FreeArray, a_array, unk00, vertices, colors, indices, parent: GUESS(low) STANDIN; a holder of the arrays a shape is built from
// MemoryManager: declared in bscore/MemoryManager.h
// NiPointer, NiRefObject: declared in gamebryo/nimain/NiPointer.h
#pragma once

#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

// The arrays that a shape is built from, and the node it goes under.
class ShapeArrays158f4c0
{
public:
    ~ShapeArrays158f4c0();

private:
    // Gives an array back to the engine heap.
    // noexcept: the exception data of the destructor ends a throw from the heap calls in a terminate state.
    static void FreeArray(void* a_array) noexcept { MemoryManager::Instance().Deallocate(a_array, false); }

    std::uint64_t          unk00;     // 00
    void*                  vertices;  // 08
    void*                  colors;    // 10
    void*                  indices;   // 18
    NiPointer<NiRefObject> parent;    // 20
};
