// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0xff1450 (reconstruction/gamebryo/nimain/BSFurnitureMarkerArrayff1450_ff1450.cpp): source copied with names replaced; member offsets and constants rewritten to this function's values.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: GUESS(low); name inherited from the matched twin at 0xff1450, no RTTI evidence for this address
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::Functionce0c10, BSFurnitureMarkerArray29bc20, BSFurnitureMarkerArray29bc20::Function29bc20, Element29bc20, Element29bc20::unk00, Element29bc20::unk08, Element29bc20::unk10, markers, slotCount, usedCount, owner, unk00, unk10, a_extra, a_items, a_itemBytes, a_count, a_wanted, a_have, a_from, a_moved, a_helper: GUESS(low)
#pragma once

#include <cstdint>


// One entry of the array; only its size is used here.
struct Element29bc20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Element29bc20) == 0x18, "Element29bc20 size");

class BSTArrayBase
{
public:
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes) = 0;
        virtual bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_have, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemBytes) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    void Functionce0c10(IAllocatorFunctor& a_helper, std::uint32_t a_have, std::uint32_t a_wanted, std::uint32_t a_itemBytes);

    std::uint32_t usedCount;
};

class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes);
    bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_have, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemBytes);
    void Deallocate();

    void*         markers;
    std::uint32_t slotCount;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_items) :
        owner(a_items)
    {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes) override
    {
        return owner->Allocate(a_count, a_itemBytes);
    }
    bool Reallocate(std::uint32_t a_wanted, std::uint32_t a_have, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemBytes) override
    {
        return owner->Reallocate(a_wanted, a_have, a_from, a_moved, a_itemBytes);
    }
    void Deallocate() override
    {
        owner->Deallocate();
    }

    Allocator* owner;
};

// A heap array; the class name and folder are inherited from the matched twin only.
class BSFurnitureMarkerArray29bc20 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Makes room for a_extra more markers beyond the ones in use.
    void Function29bc20(std::uint32_t a_extra);  // compared: 0x29bc20
};
