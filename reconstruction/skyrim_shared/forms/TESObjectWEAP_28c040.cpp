// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation code and sibling symbol names through AutoMemContext.h and MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0x1529390 (reconstruction/unmapped/support/BSEffectShaderProperty_1529390.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x28c040 TESObjectWEAP::SetScopeAttachment
// CI hash: 0x28c040 ?SetScopeAttachment@TESObjectWEAP@@QEAAXPEAX@Z
// Adapted bodies: the compared body, from its twin 0x1529390 (reconstruction/unmapped/support/BSEffectShaderProperty_1529390.cpp); its creation of a missing member under a memory context
#include "TESObjectWEAP_28c040.h"

#include "bscore/AutoMemContext.h"

// Attaches the object to the weapon's scope slot, creating the slot when there is something to attach.
void TESObjectWEAP::SetScopeAttachment(void* a_attachment)
{
    constexpr std::uint32_t kFormContext = 0x65;

    if (!scope && a_attachment) {
        AutoMemContext context(kFormContext);
        scope = new ScopeSlot28c040();
    }
    if (scope) {
        scope->attached = a_attachment;
    }
}
