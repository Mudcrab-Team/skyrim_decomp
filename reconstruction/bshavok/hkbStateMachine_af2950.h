// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbStateMachine: EXE_RTTI STANDIN; only what these functions need is declared
// hkbStateMachine::isActive, hkbStateMachine::activeTransitions, hkbStateMachine::transitionFlags, hkbStateMachine::wildcardTransitionFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkbStateMachine::Deactivate: CRASHLOGGER_PDB(59818@2026.10.24)
// ReserveArray, SetArraySize, ReserveExactly, Functionaf7730, Functionaf9570, unk10, unk89, numActiveTransitions, unkBC, unkE0, nestedStates: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbStateMachine (hkbGenerator, hkbNode, hkbBindable)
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

class hkbContext;

class hkbStateMachine : public hkReferencedObject
{
public:
    virtual void Deactivate(const hkbContext& a_context);
    void         Functionaf7730(std::int32_t a_index, const hkbContext& a_context);  // callee at 0xaf7730
    void         Functionaf9570(const hkbContext& a_context);                        // callee at 0xaf9570

    std::uint8_t    unk10[0x78];              // 10
    hkBool          isActive;                 // 88
    std::uint8_t    unk89[0x27];              // 89
    void*           activeTransitions;        // B0
    std::int32_t    numActiveTransitions;     // B8
    std::uint8_t    unkBC[0x4];               // BC
    hkArray<hkBool> transitionFlags;          // C0
    hkArray<hkBool> wildcardTransitionFlags;  // D0
    std::uint8_t    unkE0[0x8];               // E0
    std::int32_t    nestedStates;             // E8
};
