// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbExpressionDataArray, hkbEvaluateExpressionModifierInternalState, hkbEvaluateExpressionModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// ReserveArray, SetArraySize, ReserveExactly, unk00, raisedEvent, wasTrueInPreviousFrame, unk13, expressionsData, internalExpressionsData, GetInternalState, unk10, expressions: GUESS(low); offsets and sizes are from the listing
// hkbExpressionData, InternalExpressionData: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkbEvaluateExpressionModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void ReserveArray(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_capacity, std::int32_t a_elementSize);  // callee at 0xaa36f0

// Sets the count, after making room when needed.
template <class T>
inline void SetArraySize(hkArray<T>& a_array, std::int32_t a_size)
{
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < a_size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, a_size < doubled ? doubled : a_size, sizeof(T));
    }
    a_array._size = a_size;
}

// Makes room for exactly this many.
template <class T>
inline void ReserveExactly(hkArray<T>& a_array, std::int32_t a_capacity)
{
    if ((a_array._capacityAndFlags & 0x3FFFFFFF) < a_capacity) {
        ReserveArray(g_containerHeapAllocator, &a_array, a_capacity, sizeof(T));
    }
}

struct hkbExpressionData
{
    std::uint8_t unk00[0x11];             // 00
    hkBool       raisedEvent;             // 11
    hkBool       wasTrueInPreviousFrame;  // 12
    std::uint8_t unk13[0x5];              // 13
};

class hkbExpressionDataArray : public hkReferencedObject
{
public:
    hkArray<hkbExpressionData> expressionsData;  // 10
};

struct InternalExpressionData
{
    hkBool raisedEvent;             // 00
    hkBool wasTrueInPreviousFrame;  // 01
};

class hkbEvaluateExpressionModifierInternalState : public hkReferencedObject
{
public:
    hkArray<InternalExpressionData> internalExpressionsData;  // 10
};

class hkbContext;

class hkbEvaluateExpressionModifier : public hkReferencedObject
{
public:
    virtual void GetInternalState(const hkbContext& a_context, hkbEvaluateExpressionModifierInternalState& a_stateOut) const;

    std::uint8_t                  unk10[0x40];  // 10
    const hkbExpressionDataArray* expressions;  // 50
};
