// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExtraAttachedArrows3D_18a340::SaveGame after the first cited body; DataItem::SaveGame from the merged ExtraAttachedArrows3D_18a9c0.cpp, after the second
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:361
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:1028
// ExtraAttachedArrows3D::SaveGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveGameBuffer::SaveVariableSizedValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/saveload/BGSLoadFormBuffer_5d84e0.h
// ExtraAttachedArrows3D_18a340, BGSSaveFormBuffer_18a340, ArrowRing_18a340, ArrowStorage_18a340, ArrowCount_18a340, data, capacity, size, nextStorage, oldestStorage, GetSize, a_buffer, a_value, ring, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/extradata/ExtraAttachedArrows3D_18a9c0.h"

// The merged buffer with one more method.
class BGSSaveFormBuffer_18a340 : public BGSSaveFormBuffer
{
public:
    void SaveVariableSizedValue(std::uint32_t a_value);  // callee at 0x639cd0
};

// The storage of an engine array.
struct ArrowStorage_18a340
{
    ExtraAttachedArrows3D::DataItem* data;      // 00
    std::uint32_t                    capacity;  // 08
};

// The number of elements of an engine array.
struct ArrowCount_18a340
{
    std::uint32_t GetSize() const { return size; }

    std::uint32_t size;  // 00
};

// The arrows of an actor, in an engine array that is filled in a circle.
struct ArrowRing_18a340 : public ArrowStorage_18a340, public ArrowCount_18a340
{
};
static_assert(sizeof(ArrowRing_18a340) == 0x18, "ArrowRing_18a340 size");

// The merged class with its members.
class ExtraAttachedArrows3D_18a340 : public ExtraAttachedArrows3D
{
public:
    void SaveGame(BGSSaveFormBuffer_18a340* a_buffer);  // compared: 0x18a340

    ArrowRing_18a340 arrows;         // 10
    std::uint16_t    nextStorage;    // 28
    std::uint16_t    oldestStorage;  // 2A
};
static_assert(offsetof(ExtraAttachedArrows3D_18a340, nextStorage) == 0x28, "nextStorage offset");
