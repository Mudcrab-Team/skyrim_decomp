// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x1debc0 (reconstruction/skyrim_shared/forms/TESAIForm_1de8d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1de9b0 TESAIForm_1de9b0::SetAssistanceLevel
// CI hash: 0x1de9b0 ?SetAssistanceLevel@TESAIForm_1de9b0@@QEAAXE@Z
// Adapted bodies: the compared body, from its twin 0x1debc0 (reconstruction/skyrim_shared/forms/TESAIForm_1de8d0.cpp)
#include "TESAIForm_1de9b0.h"

// Sets the two assistance bits and marks the AI data of the owning actor base as changed.
void TESAIForm_1de9b0::SetAssistanceLevel(std::uint8_t a_value)
{
    constexpr std::uint32_t kAIDataChange = 1u << 3;

    aiData.flags &= ~(3u << 18);
    aiData.flags |= (a_value & 3u) << 18;
    if (auto* actor = static_cast<TESActorBase_1de9b0*>(this)) {
        actor->AddChange(kAIDataChange);
    }
}
