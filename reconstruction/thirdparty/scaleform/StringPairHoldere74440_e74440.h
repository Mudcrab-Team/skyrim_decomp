// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: twin of the matched 0xd8fa00 (reconstruction/thirdparty/scaleform/StringPairHolderd8fa00_d8fa00.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// StringPairHoldere74440, StringPairHoldere74440::Cleanupe74440, TaggedStringData, TaggedStringData::refCount, g_globalHeap3275ae0, marker, firstString, secondString, unknown08, ReleaseTaggedString: GUESS(low) STANDIN; the real owner is not known
// unknown00: GUESS(low)
// GMemoryHeap::vslot_00, GMemoryHeap::vslot_01, GMemoryHeap::vslot_02, GMemoryHeap::vslot_03, GMemoryHeap::vslot_04, GMemoryHeap::vslot_05, GMemoryHeap::vslot_06, GMemoryHeap::vslot_07, GMemoryHeap::vslot_08, GMemoryHeap::vslot_09, GMemoryHeap::vslot_0A, GMemoryHeap::vslot_0B: GUESS(low); placeholder names for the slots before Free
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Class names and folder are inherited from the matched twin at 0xd8fa00 only; they are not established for this address.
#pragma once

#include <cstdint>

// The block a tagged string pointer leads to; the low two bits of the pointer are tags.
struct TaggedStringData
{
    std::uint64_t unknown00;
    // volatile: updated with interlocked operations in this unit
    volatile long refCount;
};

// A partial view of GMemoryHeap: only what this unit reaches is declared.
class GMemoryHeap
{
public:
    virtual void vslot_00();
    virtual void vslot_01();
    virtual void vslot_02();
    virtual void vslot_03();
    virtual void vslot_04();
    virtual void vslot_05();
    virtual void vslot_06();
    virtual void vslot_07();
    virtual void vslot_08();
    virtual void vslot_09();
    virtual void vslot_0A();
    virtual void vslot_0B();
    virtual void Free(void* block);
};

extern GMemoryHeap* g_globalHeap3275ae0;

class StringPairHoldere74440
{
public:
    // Drops both string references and marks the holder as cleared.
    void Cleanupe74440();

    std::int64_t  marker;
    std::uint64_t unknown08;
    std::uint64_t firstString;
    std::uint64_t secondString;
};
static_assert(sizeof(StringPairHoldere74440) == 0x20, "string holder size");
