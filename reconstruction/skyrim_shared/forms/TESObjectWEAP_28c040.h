// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation code and sibling symbol names through AutoMemContext.h and MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0x1529390 (reconstruction/unmapped/support/BSEffectShaderProperty_1529390.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP: EXE_RTTI STANDIN; a view with only the scope slot, since each merged view of the class lacks either the slot or its type
// ScopeSlot28c040, ScopeSlot28c040::unk00, ScopeSlot28c040::attached, scope, SetScopeAttachment, unk000, unk1C0, a_attachment, a_size, kFormContext: GUESS(low); the slot is the ModelSlot of TESObjectWEAP_28d970.h, whose constructor is compared there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// The scope model of a weapon with the one object attached to it.
struct ScopeSlot28c040
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    ScopeSlot28c040();  // callee at 0x28d970

    std::uint8_t unk00[0x28];  // 00
    void*        attached;     // 28
};
static_assert(sizeof(ScopeSlot28c040) == 0x30, "scope slot size");

class TESObjectWEAP
{
public:
    void SetScopeAttachment(void* a_attachment);

    std::uint8_t     unk000[0x1B8];  // 000
    ScopeSlot28c040* scope;          // 1B8
    std::uint8_t     unk1C0[0x60];   // 1C0
};
static_assert(offsetof(TESObjectWEAP, scope) == 0x1B8, "scope slot offset");
