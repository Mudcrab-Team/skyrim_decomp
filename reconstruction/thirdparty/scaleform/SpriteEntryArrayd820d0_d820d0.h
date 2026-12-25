// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0xd65620 (reconstruction/thirdparty/scaleform/SpriteEntryArrayd65620_d65620.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GArrayDefaultPolicy, GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::GetCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpriteEntryArrayd820d0, SpriteEntryArrayd820d0::Resize, SpriteEntryArrayd820d0::Reserve, SpriteEntryArrayd820d0::entries, SpriteEntryArrayd820d0::count, SpriteEntryArrayd820d0::policy, SpriteEntryd820d0, SpriteEntryd820d0::object, SpriteEntryd820d0::tag, SpriteEntryd820d0::unk0C, heapOwner, newCapacity, newSize, oldSize, slot, remaining: GUESS(low)
// SpriteEntryArrayd820d0::ResizeNoConstruct: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there it is a member of GArrayDataBase, adapted here onto this holder class (through PointArrayD98220_d98220)
// Adapted bodies: ResizeNoConstruct follows the in-tree unit PointArrayD98220_d98220, which is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 (MIT).
// Class names and folder are inherited from the matched twin at 0xd65620 only; they are not established for this address.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct SpriteEntryd820d0
{
    SpriteEntryd820d0() : object(nullptr), tag(0) {}

    void* object;
    // 08
    std::uint32_t tag;
    std::uint32_t unk0C;
};
static_assert(sizeof(SpriteEntryd820d0) == 0x10, "entry size");

struct GArrayDefaultPolicy
{
    std::size_t GetCapacity() const { return capacity; }

    std::size_t capacity;
};

// Growable array of entries; the heap owner passed to the allocation is the array itself.
struct SpriteEntryArrayd820d0
{
    void Reserve(const void* heapOwner, std::size_t newCapacity);

    void ResizeNoConstruct(const void* heapOwner, std::size_t newSize)
    {
        const std::size_t oldSize = count;
        if (newSize < oldSize) {
            if (newSize < (policy.GetCapacity() >> 1)) {
                Reserve(heapOwner, newSize);
            }
        } else if (newSize >= policy.GetCapacity()) {
            Reserve(heapOwner, newSize + (newSize >> 2));
        }
        count = newSize;
    }

    // Changes the length and default-builds any entries added at the end.
    void Resize(std::size_t newSize);

    SpriteEntryd820d0* entries;
    // 08
    std::size_t count;
    // 10
    GArrayDefaultPolicy policy;
};
