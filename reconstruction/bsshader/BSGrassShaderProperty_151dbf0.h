// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing; a sibling file named below only for its resemblance, not opened).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// IAllocatorFunctor, Allocate, Reallocate, Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGrassShaderProperty_151dbf0, EnsureScaleCount, PrepareGrow_ce0c10, scales, unk00, allocator, a_array, a_functor, a_capacity, a_wanted, a_allocator, a_count, AppendCopies, a_added, a_value, Reserve, slot, i: GUESS(low) STANDIN
// Adapted bodies: none known. The origin check reports Reserve as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_d_o2_mbstarray.cpp:208 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_d_o2_mbstarray.cpp:208 resembles Reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "bscore/BSTArray.h"

// How the growth step reaches the storage of the array it works for.
class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;
    virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) = 0;
    virtual void Deallocate() = 0;
    // Nothing to release.
    virtual ~IAllocatorFunctor() {}
};

// Hands the calls of the array base on to the storage of the array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public IAllocatorFunctor
{
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override;
    void Deallocate() override;

    Allocator* allocator;  // 08
};

// Makes room for the wanted number of items; false when the storage could not grow.
bool PrepareGrow_ce0c10(BSTArrayBase& a_array, IAllocatorFunctor& a_functor, std::uint32_t a_capacity,
                        std::uint32_t a_wanted, std::uint32_t a_elemSize);

// Makes room in an array for the wanted number of items.
template <class T>
bool Reserve(BSTArray<T>& a_array, std::uint32_t a_wanted)
{
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(&a_array);
    return PrepareGrow_ce0c10(a_array, functor, a_array.capacity, a_wanted, sizeof(T));
}

// Appends a number of copies of one value to an array.
template <class T>
void AppendCopies(BSTArray<T>& a_array, std::uint32_t a_added, const T& a_value)
{
    if (Reserve(a_array, a_array.size + a_added)) {
        T* slot = static_cast<T*>(a_array.data) + a_array.size;
        for (std::uint32_t i = 0; i < a_added; ++i) {
            slot[i] = a_value;
        }
        a_array.size += a_added;
    }
}

struct BSGrassShaderProperty_151dbf0
{
    void EnsureScaleCount(std::uint32_t a_count);  // compared: 0x151dbf0

    std::uint8_t unk00[0x160];  // 000
    BSTArray<float> scales;  // 160
};
