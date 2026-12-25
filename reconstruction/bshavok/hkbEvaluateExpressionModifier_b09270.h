// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEvaluateExpressionModifierInternalState, hkbEvaluateExpressionModifier: EXE_RTTI STANDIN; only what these functions need is declared
// ExpressionData, flags, expressions, CopyArray, GetInternalState, unk10: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbEvaluateExpressionModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct ExpressionData
{
    static void* operator new(std::size_t, void* a_place) { return a_place; }

    std::int16_t flags;  // 0
};

class hkbEvaluateExpressionModifierInternalState : public hkReferencedObject
{
public:
    hkArray<ExpressionData> expressions;  // 10
};

// Copies the content of another list: over the old elements first, then behind them.
template <class T>
// Forced: the original holds this code in the caller, and with a plain inline helper the compiler
// makes a separate call instead (tested).
__forceinline void CopyArray(hkArray<T>& a_to, const hkArray<T>& a_from)
{
    const std::int32_t size = a_from._size;
    const std::int32_t numOld = size > a_to._size ? a_to._size : size;
    const std::int32_t capacity = a_to._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_to, size < doubled ? doubled : size, sizeof(T));
    }
    const T* from = a_from._data;
    T*       to = a_to._data;
    for (std::int32_t i = 0; i < numOld; i++) {
        to[i] = from[i];
    }
    const std::int32_t numNew = size - numOld;
    const T*           newFrom = a_from._data + numOld;
    T*                 newTo = a_to._data + numOld;
    for (std::int32_t i = 0; i < numNew; i++) {
        new (newTo + i) T(newFrom[i]);
    }
    a_to._size = size;
}

class hkbEvaluateExpressionModifier : public hkReferencedObject
{
public:
    void GetInternalState(hkbEvaluateExpressionModifierInternalState& a_state) const;

    std::uint8_t            unk10[0x50];  // 10
    hkArray<ExpressionData> expressions;  // 60
};
