// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing; a matched unit's array declarations).
// Code origin: original reconstruction from the pinned image listing; the array declarations come from reconstruction/bscore/BSTArray_3aa130.h
// NonActorMagicCaster_5d92b0, NonActorMagicCaster_5d92b0::AddTarget, unk00, targets: GUESS(low) STANDIN
// TargetRef_5d92b0, unk00, refCount, RefHandle_5d92b0, value, CreateRefHandle_17e640, g_unk_219e55c: GUESS(low) STANDIN
// g_memoryContext_tls_0x768, AutoMemContext_5d92b0, saved, a_context: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include "bscore/BSTArray_3aa130.h"

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Sets the thread's memory context for a scope and restores it afterwards.
class AutoMemContext_5d92b0
{
public:
    explicit AutoMemContext_5d92b0(std::uint32_t a_context) : saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext_5d92b0()
    {
        g_memoryContext_tls_0x768 = saved;
    }

private:
    std::uint32_t saved;
};

// A partial view of a reference that can be targeted.
struct TargetRef_5d92b0
{
    std::uint8_t unk00[0x28];  // 00
    std::uint32_t refCount;    // 28
};

// A handle naming a reference.
struct RefHandle_5d92b0
{
    std::uint32_t value;  // 00
};

extern const std::uint32_t g_unk_219e55c;

void CreateRefHandle_17e640(RefHandle_5d92b0& a_out, TargetRef_5d92b0* a_ref);

// A partial view of a magic caster that is not an actor.
struct NonActorMagicCaster_5d92b0
{
    void AddTarget(TargetRef_5d92b0* a_ref);  // compared: 0x5d92b0

    std::uint8_t unk00[0x8];                                           // 00
    BSTArray<RefHandle_5d92b0, BSTArrayHeapAllocator> targets;         // 08
};
