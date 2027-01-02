// Source exposure: mixed (community headers; the pinned image listing; the merged headers named below; locations in the Fallout 4 sibling, not opened while drafting).
// Code origin: adapted
// Adapted bodies: GFxValueArray::Reserve follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT), through the merged GArrayDataBase_e5f480.h; the moving of the items is read from the pinned image listing; GFxValue::~GFxValue follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:551 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b90000_9_f4.cpp:79 resembles GFxValue::~GFxValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b10000_c_f4.cpp:31 resembles GFxValue::IsManagedValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, ObjectInterface, _objectInterface, _type, _value, IsManagedValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged GFxValue_9911b0.h has no copy constructor and no destructor
// CleanManaged, kManagedBitIndex, unk0C: GUESS(low); as in the merged GFxValue_9911b0.h
// GFxValueArray, data, size, policy, Reserve, a_heapAddr, a_newCapacity: GUESS(low); the members and the method as in GArrayDataBase of the included header
// kStatId, newData, newCapacity, granularity: GUESS(low)
// GMemory, GMemoryHeap, GArrayDefaultPolicy, GlobalHeapAllocator, UPInt: from GArrayDataBase_e5f480.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GArrayDataBase_e5f480.h"

// A value handed over between a movie and the game. Partial view.
class GFxValue
{
public:
    class ObjectInterface;

    static constexpr std::uint32_t kManagedBitIndex = 6;  // set while the value holds a reference to an object

    GFxValue(const GFxValue& a_source);  // callee at 0xcf4240
    ~GFxValue()
    {
        if (IsManagedValue()) {
            CleanManaged();
        }
    }

    // Whether the value holds a reference to an object.
    bool IsManagedValue() const { return (_type >> kManagedBitIndex) & 1; }
    void CleanManaged();  // callee at 0xcf6e60

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    std::uint64_t    _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

// A growing list of values. They hold references, so they are copied and destroyed one by one when the storage moves.
struct GFxValueArray
{
    static constexpr std::uint32_t kStatId = 2;

    // Changes the room that is set aside. a_newCapacity must not be less than the size, unless the list is empty.
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);  // compared: 0xcf70c0

    GFxValue*           data;    // 00
    UPInt               size;    // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(sizeof(GFxValueArray) == 0x18, "GFxValueArray size");
