// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OutlineIteratore1f850, ReadPathHeader, reader, position, unk0C, startX, startY, pathsLeft, edgeCount, edgePosition, edgesInline: GUESS(low) STANDIN
// PackedReadere1e960: declared in PackedReadere1e960.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackedReadere1e960.h"

// Walks over the paths of an outline that is stored as packed numbers.
class OutlineIteratore1f850
{
public:
    // Reads the start point and the edges' place of the next path.
    void ReadPathHeader();

private:
    PackedReadere1e960 reader;        // 00
    std::uint32_t      position;      // 08
    std::uint32_t      unk0C[2];      // 0C
    std::int32_t       startX;        // 14
    std::int32_t       startY;        // 18
    std::uint32_t      pathsLeft;     // 1C
    std::uint32_t      edgeCount;     // 20
    std::uint32_t      edgePosition;  // 24
    bool               edgesInline;   // 28
};
static_assert(sizeof(OutlineIteratore1f850) == 0x30, "OutlineIteratore1f850 size");
