// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x4f0a60 (skyrim_shared/pathfinding/BSNavmeshSearch_4f0a60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// SearchNode: GUESS(low)
// Function8e3a30, Owner8e3a30: GUESS(low) STANDIN
// nodes, nodeCount, openCount, closedCount, scratch, tail118, tail120, tail128, unk00, unk58, unk70: GUESS(low) STANDIN
#pragma once
#include "BSNavmeshSearch_4f0a60.h"

class Owner8e3a30
{
public:
    // Releases every node still in use and clears the search's counters and scratch state.
    void Function8e3a30();

    std::uint8_t  unk00[0x4C];
    // 4C
    std::uint32_t nodeCount;
    // 50
    std::uint32_t openCount;
    std::uint32_t closedCount;
    std::uint8_t  unk58[0x10];
    // 68
    SearchNode*   nodes;
    std::uint64_t unk70;
    // 78
    std::uint8_t  scratch[0xA0];
    // 118
    std::uint64_t tail118;
    std::uint64_t tail120;
    std::uint64_t tail128;
};

