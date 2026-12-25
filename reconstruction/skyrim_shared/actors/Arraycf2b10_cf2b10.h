// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x76b060 (skyrim_shared/actors/Array76b060_76b060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// Arraycf2b10, ArrayBasecf2b10, Functioncf2b10, Function0ce0ab0, owner, count, a_newCapacity, a_functor: GUESS(low)
// Arraycf2b10::data, Arraycf2b10::capacity, Arraycf2b10::base: GUESS(low); names not taken from a source
#pragma once
#include <cstdint>

class BSTArrayHeapAllocator;

template <class Allocator>
struct BSTArrayAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(void* a_owner) :
        owner(a_owner)
    {}
    virtual ~BSTArrayAllocatorFunctor() {}

    void* owner;  // 08
};

struct ArrayBasecf2b10
{
    void Function0ce0ab0(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>* a_functor, void* a_data, std::uint32_t a_capacity, std::uint32_t a_newCapacity, std::uint32_t a_elementSize);

    std::uint32_t count;  // 00
};

// A four byte element array on the heap allocator; the owning class is not known.
struct Arraycf2b10
{
    void Functioncf2b10(std::uint32_t a_newCapacity);

    void*           data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    ArrayBasecf2b10 base;      // 10
};
