// Source exposure: mixed (Fallout 4 sibling resemblances reported by the origin check; a Fallout 4 sibling body by way of merged headers; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the append of the array, adapted as named below; class, member and array type names are adapted from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141278e40.cpp:140 resembles BSTArrayIterator::operator* (existing body, origin check only, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141278e40.cpp:145 resembles BSTArrayIterator::operator++ (existing body, origin check only, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_8_o2.cpp:492 resembles BSTArray::begin (existing body, origin check only, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_1_o2.cpp:180 resembles BSTArray::end (existing body, origin check only, CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (origin check only, CC0-1.0); that body is the one of bscore/BSTArray_3aa130.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_7_f4_mbsscraparray-bstarray.cpp:85 resembles BSTArray::Add (origin check only, CC0-1.0)
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), by way of AppendFaction in skyrim_shared/forms/TESActorBaseData_1dd700.h
// ExtraFactionChanges, BSTArrayAllocatorFunctor: EXE_RTTI
// AddUninitialized, BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); by way of bscore/BSTArray_3aa130.h
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, BSExtraData::next, FACTION_RANK, FACTION_RANK::faction, FACTION_RANK::rank, ExtraFactionChanges::factionChanges, ExtraFactionChanges::crimeFaction, ExtraFactionChanges::removeCrimeFaction, BSTArray, BSTArrayHeapAllocator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the members the code needs
// BSTArray::begin, BSTArray::end: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced forms
// BSTArrayIterator, BSTArrayCount, unk0C, unk04: GUESS(low)
// allocator, a_allocator, a_allocSize, a_itemSize, a_count, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_element, index: GUESS(low)
// ExtraFactionChanges::IsInFaction, ExtraFactionChanges::IsFactionRemoved, ExtraFactionChanges::GetFactionRank: GUESS(low); named from what each body does
// ExtraFactionChanges::CopyFrom, a_changes, a_source, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

class TESFaction;

// The base of every extra data entry.
class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData() {}
    virtual std::uint32_t GetType() const = 0;

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array and the growth step that all arrays share.
class BSTArrayCount
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;                                                                                               // 00
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                                                                                                                                            // 02
        virtual ~IAllocatorFunctor() {}                                                                                                                                                 // 03
    };

    BSTArrayCount();  // callee at 0xce0970

    // Makes room for one more element; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayCount) == 0x8, "BSTArrayCount size");

// Forwards the calls of the growth step to one allocator.
template <class A>
class BSTArrayAllocatorFunctor : public BSTArrayCount::IAllocatorFunctor
{
public:
    // Works for the array that the allocator belongs to.
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : allocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor() override {}

    // Gets the first block.
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return allocator->Allocate(a_count, a_itemSize);
    }

    // Changes the size of the block.
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return allocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    // Gives the block back.
    void Deallocate() const override { allocator->Deallocate(); }

    A* allocator;  // 08
};

// A position in an engine array.
template <class T>
class BSTArrayIterator
{
public:
    explicit BSTArrayIterator(T* a_element) : element(a_element) {}
    // User-provided, as in the engine array iterators of the matched units bsshader/ShadowSceneNode_1539b10.h and
    // bsscript/Script_3463b0.h: the engine's iterator has a destructor of its own.
    ~BSTArrayIterator() {}

    // Returns the element at this position.
    T& operator*() const { return *element; }

    // Gives member access to the element at this position.
    T* operator->() const { return element; }

    // Moves to the next element.
    BSTArrayIterator& operator++()
    {
        ++element;
        return *this;
    }

    // Tells whether two positions differ.
    bool operator!=(const BSTArrayIterator& a_rhs) const { return a_rhs.element != element; }

    T* element;  // 00
};

// A growable engine array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayCount
{
public:
    // Returns the position of the first element.
    BSTArrayIterator<T> begin() const
    {
        return BSTArrayIterator<T>(size == 0 ? nullptr : static_cast<T*>(data));
    }

    // Returns the position after the last element.
    BSTArrayIterator<T> end() const
    {
        return BSTArrayIterator<T>(size == 0 ? nullptr : static_cast<T*>(data) + size);
    }

    // Appends a copy of the element when the array can make room for it.
    void Add(const T& a_element)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            std::uninitialized_fill_n(static_cast<T*>(data) + index, 1, a_element);
        }
    }
};

// One faction membership change.
struct FACTION_RANK
{
    TESFaction* faction;  // 00
    std::int8_t rank;     // 08; -1 marks a faction the reference has left
};
static_assert(sizeof(FACTION_RANK) == 0x10, "FACTION_RANK size");

// The changes to a reference's faction memberships.
class ExtraFactionChanges : public BSExtraData
{
public:
    static void* operator new(std::size_t a_size);
    ExtraFactionChanges(const ExtraFactionChanges& a_source);  // callee at 0x1856a0
    void CopyFrom(const BSTArray<FACTION_RANK>& a_changes);     // compared: 0x185eb0

    std::uint32_t GetType() const override;

    bool IsInFaction(TESFaction* a_faction) const;                         // compared: 0x185a80
    bool IsFactionRemoved(TESFaction* a_faction) const;                    // compared: 0x185b20
    std::int32_t GetFactionRank(TESFaction* a_faction) const;              // compared: 0x185bc0

    BSTArray<FACTION_RANK> factionChanges;   // 10
    TESFaction*            crimeFaction;     // 28
    bool                   removeCrimeFaction;  // 30
};
static_assert(offsetof(ExtraFactionChanges, factionChanges) == 0x10, "ExtraFactionChanges::factionChanges offset");
static_assert(offsetof(ExtraFactionChanges, crimeFaction) == 0x28, "ExtraFactionChanges::crimeFaction offset");
static_assert(sizeof(ExtraFactionChanges) == 0x38, "ExtraFactionChanges size");
