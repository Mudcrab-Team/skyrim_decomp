// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/Unlockce0970.h and bscore/Unlockce09f0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSTArray<T, BlockAllocator>.
// BSTArray<T, BlockAllocator>, BlockAllocator, Allocator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// InitialReserve, ConstructDefaultItems, InitialSetup, Allocate, QBuffer, allocator, pScrapHeap, pBuffer, uiAllocSize, size, item, i, result, reserveSize, aiStartIndex, aiCount, aiReserveSize, aiInitialSize, count, itemSize, T: GUESS(low)
// BSTArrayBase_11c4740: STANDIN GUESS(low); partial view of BSTArrayBase (bscore/BSTArray.h), only what the code uses is declared
// BSTArrayAllocatorFunctor_11c4740: STANDIN GUESS(low); partial view of BSTArrayAllocatorFunctor (bscore/BSTArray_3aa130.h), only what the code uses is declared
// BSScrapArrayAllocator_11c4740: STANDIN GUESS(low); partial view of BSScrapArrayAllocator (bscore/BSScrapArrayAllocator.h), only what the code uses is declared
// BSTArray_11c4740: STANDIN GUESS(low); partial view of BSTArray (bscore/BSTArray.h), only what the code uses is declared
// Element_11c4740, unk00, unk10, unk18, unk20, unk28, unk30: GUESS(low)
// Unlockce0970, Functionce0970: from bscore/Unlockce0970.h, labelled there
// Unlockce09f0, Functionce09f0, Allocatorce09f0: from bscore/Unlockce09f0.h, labelled there
// a_allocator: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "bscore/Unlockce0970.h"
#include "bscore/Unlockce09f0.h"

// The count of an engine array.
struct BSTArrayBase_11c4740
{
    // Clears the count.
    BSTArrayBase_11c4740()
    {
        Unlockce0970::Functionce0970(&size);
    }
    // Not reconstructed here; guess: releases what the array holds.
    ~BSTArrayBase_11c4740();

    std::uint32_t size;  // 00
};

// The object that the reservation calls back to get memory for the given array storage.
template <class Allocator>
struct BSTArrayAllocatorFunctor_11c4740 : Allocatorce09f0
{
    // Remembers the storage.
    explicit BSTArrayAllocatorFunctor_11c4740(Allocator* a_allocator) : allocator(a_allocator)
    {}
    // Not reconstructed here; guess: gets memory for the given number of items.
    bool Allocate(std::uint32_t count, std::uint32_t itemSize) override;
    // inline: part of the constructor BSTArray_11c4740, which destroys this base when a later step throws.
    // Releases nothing of its own.
    virtual ~BSTArrayAllocatorFunctor_11c4740()
    {}

    Allocator* allocator;  // 08
};

// An array element holding two pointer and count pairs; its type is unknown.
struct Element_11c4740
{
    // Clears both pairs.
    Element_11c4740() : unk10(nullptr), unk18(0), unk20(nullptr), unk28(0)
    {}

    std::uint64_t unk00[2];  // 00
    void*         unk10;     // 10
    std::uint32_t unk18;     // 18
    void*         unk20;     // 20
    std::uint32_t unk28;     // 28
    std::uint64_t unk30;     // 30
};
static_assert(sizeof(Element_11c4740) == 0x38, "Element_11c4740 size");

// Array storage on the scrap heap.
class BSScrapArrayAllocator_11c4740
{
  public:
    // Starts with no storage.
    BSScrapArrayAllocator_11c4740() : pScrapHeap(nullptr), pBuffer(nullptr), uiAllocSize(0)
    {}
    // inline: part of the constructor BSTArray_11c4740, which destroys this base when a later step throws.
    // Releases nothing of its own.
    ~BSScrapArrayAllocator_11c4740()
    {}
    // Returns the storage.
    void* QBuffer()
    {
        return pBuffer;
    }
    void*         pScrapHeap;   // 00
    void*         pBuffer;      // 08
    std::uint32_t uiAllocSize;  // 10
};

// A growable array.
template <class T, class BlockAllocator>
class BSTArray_11c4740 : protected BlockAllocator, public BSTArrayBase_11c4740
{
  public:
    // Reserves room for the larger of the two counts and builds the initial elements; the count stays 0 when the reservation fails or there are none.
    BSTArray_11c4740(std::uint32_t aiReserveSize, std::uint32_t aiInitialSize);

  private:
    // Builds the given number of elements from the start index on.
    void ConstructDefaultItems(std::uint32_t aiStartIndex, std::uint32_t aiCount)
    {
        T* item = static_cast<T*>(this->QBuffer()) + aiStartIndex;
        for (std::uint32_t i = 0; i < aiCount; ++i) {
            new (item) T;
            ++item;
        }
    }
    // Asks for room for the given number of elements and tells whether that worked.
    bool InitialReserve(std::uint32_t aiReserveSize)
    {
        BSTArrayAllocatorFunctor_11c4740<BlockAllocator> allocator(this);
        return Unlockce09f0::Functionce09f0(static_cast<BSTArrayBase_11c4740*>(this), &allocator, aiReserveSize, sizeof(T));
    }
    // Sets up the array; the count stays 0 when the reservation fails or no elements are asked for.
    bool InitialSetup(std::uint32_t aiReserveSize, std::uint32_t aiInitialSize)
    {
        size = 0;
        std::uint32_t reserveSize = aiReserveSize > aiInitialSize ? aiReserveSize : aiInitialSize;
        bool result = InitialReserve(reserveSize);
        if (result && aiInitialSize) {
            ConstructDefaultItems(0, aiInitialSize);
            size = aiInitialSize;
        }
        return result;
    }
};

// The one instance built here.
template <>
BSTArray_11c4740<Element_11c4740, BSScrapArrayAllocator_11c4740>::BSTArray_11c4740(std::uint32_t aiReserveSize, std::uint32_t aiInitialSize);
