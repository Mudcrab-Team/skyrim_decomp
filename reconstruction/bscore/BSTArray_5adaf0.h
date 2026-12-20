// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x11dca30 (reconstruction/bscore/BSTArray_11dca30.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSScrapArrayAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DestructItems, QBuffer, pAllocator, pBuffer, aiStart, aiCount: GUESS(low); the names are those of reconstruction/bscore/BSTArray_11dca30.h
// Element5adaf0, Element5adb70, Element148d420, unk00: STANDIN GUESS(low); only the sizes and the destructors' addresses are known
// A, pItem: GUESS(low)
// i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // The elements.
    void* QBuffer() const { return pBuffer; }

    void* pAllocator;  // 00
    void* pBuffer;     // 08
};

template <class T, class A>
class BSTArray : public A
{
public:
    // Destroys aiCount elements from aiStart on.
    void DestructItems(std::uint32_t aiStart, std::uint32_t aiCount)
    {
        T* pItem = static_cast<T*>(A::QBuffer()) + aiStart;
        for (std::uint32_t i = 0; i < aiCount; ++i) {
            pItem->~T();
            ++pItem;
        }
    }
};

// The elements of the three arrays.
struct Element5adaf0
{
    ~Element5adaf0();  // callee at 0x125ac80

    std::uint8_t unk00[0x28];  // 00
};

struct Element5adb70
{
    ~Element5adb70();  // callee at 0x125ad10

    std::uint8_t unk00[0x28];  // 00
};

struct Element148d420
{
    ~Element148d420();  // callee at 0x1497120

    std::uint8_t unk00[0x18];  // 00
};
