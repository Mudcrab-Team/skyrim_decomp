// Source exposure: mixed (sibling game-code names and body, through matched units; the pinned image listing).
// Code origin: the resize follows the matched 0x772ef0 (reconstruction/unmapped/support/FreeFunction_772ef0.cpp); checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427 and :447
// BSTArray, BSTArrayHeapAllocator, SetSize, ConstructDefaultItems, DestructItems, QBuffer: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declarations
// BSScrapArrayAllocator, BSScrapArrayAllocator::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ConstructInPlace, BSTArrayBase, Allocate, Reallocate, QAllocSize, pBuffer, iAllocSize, iSize, allocator, a_newSize, a_start, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_other: GUESS(low)
// Element48d3e0, Element6443a0, Element7b6bb0, Element8581a0, Element8e87c0, Element1574110, Item1218480, Vector8581a0, Part8e87c0, g_startVector, value, count, object, first, second, third, fourth, x, y, z, position, parts, unk00, unk08: GUESS(low) STANDIN; only the sizes and the cleared fields are known
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The number of items of an engine array.
class BSTArrayBase
{
public:
    std::uint32_t iSize;  // 00
};

// The storage of an engine array on the heap.
class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0cd0
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);  // callee at 0xce0d50

    void* QBuffer() const { return pBuffer; }

    // How many items fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The storage of an engine array in a thread's scrap memory.
class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce1010
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);  // callee at 0xce10a0

    void* QBuffer() const { return pBuffer; }

    // How many items fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         allocator;   // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Gives the array a_newSize items. Returns false, leaving the size alone, only when the storage could not grow.
    bool SetSize(std::uint32_t a_newSize);

    // Default-constructs a_count items from a_start on; compiled on its own for every kind of item.
    void ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count);

    // Destroys a_count items from a_start on; the storage stays.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count);

private:
    // The same work, written out where the storage is already large enough.
    void ConstructInPlace(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* item = static_cast<T*>(A::QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T;
            ++item;
        }
    }
};

template <class T, class A>
bool BSTArray<T, A>::SetSize(std::uint32_t a_newSize)
{
    bool ok = true;
    if (a_newSize != 0) {
        if (a_newSize == iSize) {
            ok = true;  // nothing to construct
        } else if (a_newSize > A::QAllocSize()) {
            if (A::QAllocSize() == 0) {
                ok = A::Allocate(a_newSize, sizeof(T));
            } else {
                ok = A::Reallocate(a_newSize, iSize, 0, 0, sizeof(T));
            }
            if (ok) {
                ConstructDefaultItems(iSize, a_newSize - iSize);
            }
        } else if (a_newSize >= iSize) {
            ConstructInPlace(iSize, a_newSize - iSize);
        }
    }
    if (ok) {
        iSize = a_newSize;
    }
    return ok;
}

template <class T, class A>
void BSTArray<T, A>::DestructItems(std::uint32_t a_start, std::uint32_t a_count)
{
    T* item = static_cast<T*>(A::QBuffer()) + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        item->~T();
        ++item;
    }
}

// The items of the arrays.
struct Element48d3e0
{
    std::uint32_t value = 0;         // 00
    void*         object = nullptr;  // 08
};
static_assert(sizeof(Element48d3e0) == 0x10, "Element48d3e0 size");

struct Element6443a0
{
    void* first = nullptr;   // 00
    void* second = nullptr;  // 08
    void* third = nullptr;   // 10
    void* fourth = nullptr;  // 18
};
static_assert(sizeof(Element6443a0) == 0x20, "Element6443a0 size");

struct Element7b6bb0
{
    void*         object = nullptr;  // 00
    std::uint32_t value = 0;         // 08
};
static_assert(sizeof(Element7b6bb0) == 0x10, "Element7b6bb0 size");

struct Vector8581a0
{
    Vector8581a0(const Vector8581a0& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern Vector8581a0 g_startVector;  // data at 0x331c458

struct Element8581a0
{
    Element8581a0() :
        position(g_startVector)
    {
        value = 0;
        object = nullptr;
    }

    Vector8581a0  position;  // 00
    void*         object;    // 10
    std::uint32_t value;     // 18
};
static_assert(sizeof(Element8581a0) == 0x20, "Element8581a0 size");

struct Part8e87c0
{
    std::uint64_t unk00[2];          // 00; left as it is
    void*         object = nullptr;  // 10
    std::uint32_t count = 0;         // 18
};

struct Element8e87c0
{
    Part8e87c0 first;   // 00
    Part8e87c0 second;  // 20
};
static_assert(sizeof(Element8e87c0) == 0x40, "Element8e87c0 size");

struct Element1574110
{
    void* first = nullptr;   // 00
    void* second = nullptr;  // 08
};
static_assert(sizeof(Element1574110) == 0x10, "Element1574110 size");

class Item1218480
{
public:
    virtual ~Item1218480();

    std::uint64_t unk08[9];  // 08
};
static_assert(sizeof(Item1218480) == 0x50, "Item1218480 size");
