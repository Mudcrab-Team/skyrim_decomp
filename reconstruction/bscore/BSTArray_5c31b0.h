// Source exposure: mixed (sibling game-code names and body; community declarations; the pinned image listing).
// Code origin: adapted from the sibling BSTArray::SetSize body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, SetSize, ConstructDefaultItems, DestructItems, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// BSTSmallArrayHeapAllocator, Allocate, Reallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// iSize: GUESS(low); the names are those of reconstruction/bsshader/ShadowSceneNode.h
// Element5c31b0, Element5463a0, Callee_ce26c0, Callee_ce2780, iCapacity, bLocal, pHeap, localBytes: STANDIN GUESS(low); only the element size is known
// T, A, N, value, aiSize, aiStart, aiCount, a_count, a_itemSize, a_localBytes, a_newCount, a_oldCount, a_copyFrom, a_copyCount, bResult, pItem, i: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425
// Adapted bodies: BSTArray::SetSize, BSTArray::ConstructDefaultItems and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), through bsshader/ShadowSceneNode.h
#pragma once

#include <cstdint>
#include <new>

// The element count of an engine array.
class BSTArrayBase
{
public:
    std::uint32_t iSize;  // 00
};

// The storage of a small array: up to N bytes inside the array itself, more on the heap.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) { return Callee_ce26c0(a_count, a_itemSize, N); }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize)
    {
        return Callee_ce2780(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize, N);
    }

    bool Callee_ce26c0(std::uint32_t a_count, std::uint32_t a_itemSize, std::uint32_t a_localBytes);  // callee at 0xce26c0
    bool Callee_ce2780(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize, std::uint32_t a_localBytes);  // callee at 0xce2780

    // The elements.
    void* QBuffer() { return bLocal ? localBytes : pHeap; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iCapacity; }

    std::uint32_t iCapacity: 31;  // 00
    std::uint32_t bLocal: 1;      // 00
    union
    {
        void* pHeap;              // 08
        char  localBytes[N];      // 08
    };
};

template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Builds aiCount new elements from aiStart on.
    void ConstructDefaultItems(std::uint32_t aiStart, std::uint32_t aiCount)
    {
        T* pItem = static_cast<T*>(A::QBuffer()) + aiStart;
        for (std::uint32_t i = 0; i < aiCount; ++i) {
            new (pItem) T;
            ++pItem;
        }
    }

    // Ends the life of aiCount elements from aiStart on.
    void DestructItems(std::uint32_t aiStart, std::uint32_t aiCount)
    {
        T* pItem = static_cast<T*>(A::QBuffer()) + aiStart;
        for (std::uint32_t i = 0; i < aiCount; ++i) {
            pItem->~T();
            ++pItem;
        }
    }

    // Changes the number of elements; false when there is no room for them.
    bool SetSize(std::uint32_t aiSize)
    {
        bool bResult = true;
        if (aiSize != 0) {
            if (aiSize == this->iSize) {
                bResult = true;
            } else if (aiSize > A::QAllocSize()) {
                if (!A::QAllocSize()) {
                    bResult = A::Allocate(aiSize, sizeof(T));
                } else {
                    bResult = A::Reallocate(aiSize, this->iSize, 0, 0, sizeof(T));
                }
                if (bResult) {
                    ConstructDefaultItems(this->iSize, aiSize - this->iSize);
                }
            } else if (aiSize < this->iSize) {
                DestructItems(aiSize, this->iSize - aiSize);
            } else {
                ConstructDefaultItems(this->iSize, aiSize - this->iSize);
            }
        }
        if (bResult) {
            this->iSize = aiSize;
        }
        return bResult;
    }
};

// The elements of the two arrays.
struct Element5c31b0
{
    std::uint32_t value;  // 00
};

struct Element5463a0
{
    std::uint32_t value;  // 00
};
