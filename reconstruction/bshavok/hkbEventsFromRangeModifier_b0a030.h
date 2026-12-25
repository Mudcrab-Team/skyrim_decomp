// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbEventRangeDataArray, hkbEventsFromRangeModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// eventData, WasActive, value, SetArraySizeWithValue, Activate, unk10, eventRanges, wasActiveInPreviousFrame: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbEventsFromRangeModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbEventRangeDataArray : public hkReferencedObject
{
public:
    hkArray<void*> eventData;  // 10
};

class hkbContext;

struct WasActive
{
    bool value;  // 0
};

// Sets the count; new elements get this value.
// Forced: the original holds this code in the caller, and with a plain inline helper the compiler
// makes a separate call instead (tested).
__forceinline void SetArraySizeWithValue(hkArray<WasActive>& a_array, std::int32_t a_size, bool a_value)
{
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < a_size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, a_size < doubled ? doubled : a_size, sizeof(WasActive));
    }
    WasActive*         added = a_array._data + a_array._size;
    const std::int32_t count = a_size - a_array._size;
    for (std::int32_t i = 0; i < count; i++) {
        added[i].value = a_value;
    }
    a_array._size = a_size;
}

class hkbEventsFromRangeModifier : public hkReferencedObject
{
public:
    void Activate(const hkbContext& a_context);

    std::uint8_t            unk10[0x48];               // 10
    hkbEventRangeDataArray* eventRanges;               // 58
    hkArray<WasActive>      wasActiveInPreviousFrame;  // 60
};
