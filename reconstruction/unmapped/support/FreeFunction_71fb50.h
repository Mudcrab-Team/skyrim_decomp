// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: SetSize.
// ok, T1, T2, Allocator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// SetSize, ConstructDefaultItems, DestructItems, DeleteThis, data, capacity, size, m_uiRefCount, m_pObject, first, second, aiNewSize, pObject, T: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// BSTTuple_71fb50, DebugDataEntry_71fb50, AtomicDecrement_71fb50: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// BSTArrayHeapAllocator_71fb50, BSTArrayBase_71fb50, BSTArray_71fb50: GUESS(low) STANDIN; partial views of the array classes of bscore/BSTArray.h, only what the code uses is declared
// CombatCoverSearchDebugData_71fb50: GUESS(low) STANDIN; partial view of CombatCoverSearchDebugData (skyrim/ai/combat/CombatCoverSearchDebugData_8162b0.h): only the count and one slot
// NiPointer_71fb50: GUESS(low) STANDIN; partial view of NiPointer (gamebryo/nimain/NiPointer.h), only the release
// ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50: STANDIN GUESS(low); names as main has them, declared here with ordinary linkage because the body needs calls that may throw
// Function71dda0, Unk_00, p, i, v, count, index, a, itemSize, minCount, frontCount, shiftCount, backCount, array: GUESS(low); names chosen here: the address or the use
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

// The storage of an array on the heap.
class BSTArrayHeapAllocator_71fb50
{
public:
    void* data;              // 00
    std::uint32_t capacity;  // 08
};

// The element count of an array.
struct BSTArrayBase_71fb50
{
    std::uint32_t size;  // 00
};

// Takes one from a count shared between threads and returns the result.
// volatile: the interlocked intrinsic takes a volatile long pointer
inline long AtomicDecrement_71fb50(volatile long* v)
{
    long count = _InterlockedDecrement(v);  // the count is shared between threads
    return count;
}

// A counted object.
class CombatCoverSearchDebugData_71fb50
{
public:
    virtual void Unk_00();      // 00
    virtual void DeleteThis();  // 01

    // volatile: the interlocked intrinsics take a volatile long pointer
    volatile long m_uiRefCount;  // 08
};

// Holds a counted pointer.
template <class T>
class NiPointer_71fb50
{
public:
    // Starts empty.
    NiPointer_71fb50() : m_pObject(0)
    {}
    // Drops the held object, if any, and deletes it when nothing else holds it.
    ~NiPointer_71fb50()
    {
        T* pObject = m_pObject;
        if (pObject && AtomicDecrement_71fb50(&pObject->m_uiRefCount) == 0) {
            pObject->DeleteThis();
        }
    }
    T* m_pObject;  // 00
};

// A pair of values.
template <class T1, class T2>
struct BSTTuple_71fb50
{
    T1 first;   // 00
    T2 second;  // 08
};

bool ArrayAlloc_ce0cd0(BSTArrayHeapAllocator_71fb50* a, std::uint32_t count, std::uint32_t itemSize);  // 0xce0cd0, not reconstructed here
// 0xce0d50, not reconstructed here
bool ArrayRealloc_ce0d50(BSTArrayHeapAllocator_71fb50* a, std::uint32_t minCount, std::uint32_t frontCount, std::uint32_t shiftCount, std::uint32_t backCount, std::uint32_t itemSize);
void Function71dda0(void* array, std::uint32_t index, std::uint32_t count);  // 0x71dda0, not reconstructed here

// An array on the heap.
template <class T, class Allocator>
class BSTArray_71fb50 : public Allocator, public BSTArrayBase_71fb50
{
public:
    // Changes the number of elements: constructs new ones or removes the last ones, and returns false when more room was needed and not got.
    bool SetSize(std::uint32_t aiNewSize);

private:
    // Constructs the given number of elements from the given index on.
    void ConstructDefaultItems(std::uint32_t index, std::uint32_t count)
    {
        T* p = (T*)this->data + index;
        if (count) {
            std::size_t i = count;
            do {
                new (p) T;
                ++p;
            } while (--i);
        }
    }
    // Destroys the given number of elements from the given index on.
    void DestructItems(std::uint32_t index, std::uint32_t count)
    {
        T* p = (T*)this->data + index;
        for (std::uint32_t i = 0; i < count; ++i, ++p) {
            p->~T();
        }
    }
};

typedef BSTTuple_71fb50<std::uint32_t, NiPointer_71fb50<CombatCoverSearchDebugData_71fb50> > DebugDataEntry_71fb50;
