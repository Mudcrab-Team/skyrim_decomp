// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSequenceStringData, hkbLinkedSymbolInfo, hkReferencedObject, hkBaseObject: EXE_RTTI
// hkStringPtr, hkStringPtr::_data, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkHeapArray, kDontDeallocateFlag, unk0C, eventNames, variableNames: GUESS(low); the order of the two name lists follows hkbBehaviorGraphStringData
// hkArray, hkArrayUtil, hkContainerHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}  // 00
};

class hkReferencedObject : public hkBaseObject
{
public:
    ~hkReferencedObject() override {}  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkStringPtr
{
public:
    ~hkStringPtr();  // compared callee: 0xaa77d0

    const char* _data;  // 00
};
static_assert(sizeof(hkStringPtr) == 0x8, "hkStringPtr size");

// An array that owns its elements and takes its block from the container heap.
template <class T>
struct hkHeapArray : public hkArray<T>
{
    // The top bit of the capacity word: the block belongs to someone else.
    static constexpr std::int32_t kDontDeallocateFlag = static_cast<std::int32_t>(0x80000000);

    // Destroys the elements from the last to the first and gives the block back.
    // __forceinline: the end of a list should cost no calls besides those of its elements and the allocator.
    __forceinline ~hkHeapArray()
    {
        T* const elements = this->_data;
        for (std::int32_t i = this->_size - 1; i >= 0; --i) {
            elements[i].~T();
        }
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(this->_data, static_cast<int>(sizeof(T)) * (this->_capacityAndFlags & hkArrayUtil::kCapacityMask));
        }
        this->_data = nullptr;
        this->_capacityAndFlags = kDontDeallocateFlag;
    }
};

// The names a sequence keeps for the events and variables it uses.
class hkbSequenceStringData : public hkReferencedObject
{
public:
    hkbSequenceStringData();
    ~hkbSequenceStringData() override = default;  // compared: 0xae1460

    hkHeapArray<hkStringPtr> eventNames;     // 10
    hkHeapArray<hkStringPtr> variableNames;  // 20
};
static_assert(sizeof(hkbSequenceStringData) == 0x30, "hkbSequenceStringData size");

// The names of the events and variables a behavior shares with the ones it is linked to.
class hkbLinkedSymbolInfo : public hkReferencedObject
{
public:
    hkbLinkedSymbolInfo();
    ~hkbLinkedSymbolInfo() override = default;  // compared: 0x10d15c0

    hkHeapArray<hkStringPtr> eventNames;     // 10
    hkHeapArray<hkStringPtr> variableNames;  // 20
};
static_assert(sizeof(hkbLinkedSymbolInfo) == 0x30, "hkbLinkedSymbolInfo size");
