// Source exposure: mixed (the pinned image listing; community headers; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TriangleList_11e0c50: STANDIN EXE_RTTI; the merged scratch array with an append that does not test for a full array
// CollectFlaggedEdges, Append, a_triangles, a_edges, a_value, BSNavmesh_11e0c50: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_4e9760.h"
#include "BSNavmesh_11df5a0.h"

// Triangle numbers in scratch-heap storage.
class TriangleList_11e0c50 : public BSTArray<std::uint16_t, BSScrapArrayAllocator>
{
public:
    // Appends a number.
    void Append(std::uint16_t a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), QAllocSize(), sizeof(std::uint16_t));
        static_cast<std::uint16_t*>(QBuffer())[index] = a_value;
    }
};

class BSNavmesh_11e0c50 : public BSNavmesh
{
public:
    void CollectFlaggedEdges(TriangleList_11e0c50& a_triangles, TriangleList_11e0c50& a_edges) const;  // compared: 0x11e0c50
};
