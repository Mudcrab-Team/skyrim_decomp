// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, BSScrapArrayAllocator, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor: EXE_RTTI; the type descriptors behind the vftables the compared function stores name the functor and its allocator
// TESNPC::headParts, TESNPC::numHeadParts, BGSHeadPart, ScrapHeap, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::RemoveHeadPart, TESNPC::FreeHeadParts_3c5850, TESNPC::CopyHeadParts_3c5960, BSTArrayBase::InitialReserve_ce09f0, BSTArrayBase::AddUninitialized_ce0a20, BSScrapArray::push_back, BSScrapArray::CopyItems: GUESS(low)
// a_headPart, a_allocator, a_fromCount, a_toCount, a_count, a_itemSize, a_capacity, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_value, a_to, a_from, functor, allocator, heap, capacity, size, unk000: GUESS(low)
// BSScrapArray: GUESS(low)
// data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:162 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_d_f2.cpp:231 resembles BSScrapArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_b_f4_mbsscraparray-bstarray.cpp:56 resembles BSScrapArray::push_back (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSHeadPart;
class ScrapHeap;

// The element count of an engine array and the growth steps all arrays share.
class BSTArrayBase
{
public:
    // How the growth steps reach the storage of the array they work for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom,
                                std::uint32_t a_copyCount, std::uint32_t a_itemSize) = 0;  // 01
        virtual void Deallocate() = 0;                                                     // 02
        virtual ~IAllocatorFunctor() {}                                                    // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool          InitialReserve_ce09f0(const IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);       // callee at 0xce09f0
    std::uint32_t AddUninitialized_ce0a20(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// The storage of a scratch array, which remembers the heap it came from.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() :
        heap(nullptr), data(nullptr), capacity(0)
    {
    }

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    heap;      // 00
    void*         data;      // 08
    std::uint32_t capacity;  // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// Hands the growth steps the storage of one array.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(A* a_allocator) :
        allocator(a_allocator)
    {
    }

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom,
                    std::uint32_t a_copyCount, std::uint32_t a_itemSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    A* allocator;  // 08
};

// An array for short use, with its storage on the thread's scratch heap.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    explicit BSScrapArray(std::uint32_t a_capacity)
    {
        InitialReserve_ce09f0(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), a_capacity, sizeof(T));
    }

    ~BSScrapArray()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }

    T* begin() { return static_cast<T*>(data); }

    // Copies elements by assignment.
    static void CopyItems(T* a_to, const T* a_from, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_to[i] = a_from[i];
        }
    }

    // Appends one element; does nothing when there is no room.
    void push_back(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized_ce0a20(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            CopyItems(static_cast<T*>(data) + index, &a_value, 1);
        }
    }
};

class TESNPC
{
public:
    void RemoveHeadPart(BGSHeadPart* a_headPart);  // compared: 0x3bfa30

    void FreeHeadParts_3c5850();  // callee at 0x3c5850; also zeroes the count
    void CopyHeadParts_3c5960(BGSHeadPart** a_from, std::uint32_t a_fromCount, BGSHeadPart**& a_to, std::uint32_t& a_toCount);  // callee at 0x3c5960

    std::uint8_t  unk000[0x238];  // 000
    BGSHeadPart** headParts;      // 238
    std::uint8_t  numHeadParts;   // 240
};
static_assert(offsetof(TESNPC, headParts) == 0x238, "TESNPC::headParts offset");
static_assert(offsetof(TESNPC, numHeadParts) == 0x240, "TESNPC::numHeadParts offset");
