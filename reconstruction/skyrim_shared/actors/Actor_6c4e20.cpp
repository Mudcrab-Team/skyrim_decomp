// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6c4e20 ActorValueOwner::GetActorValueMax_140620E60
// Adapted bodies: TestBit (statement shape of the sibling helper)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
#include "Actor_6c4e20.h"

float ActorValueOwner::GetActorValueMax_140620E60(std::int32_t a_av)
{
    ActorValueInfo6c4e20* info = g_actorValueList6c4e20->actorValues[a_av];
    float result;
    bool hasOverride;
    if (TestBit(info->flags, 0x13) && unk40 && unk40->unk50) {
        result = 0.0f;
        hasOverride = true;
        if (unk40->unk50->LookupMax6c4e20(a_av, &result)) {
            return result;
        }
    } else {
        result = 0.0f;
        hasOverride = false;
    }
    float value = reinterpret_cast<Character6c4e20*>(reinterpret_cast<std::uint8_t*>(this) - 0xB8)->Function6c62e0(a_av);
    if (!hasOverride) {
        return value;
    }
    unk40->unk50->StoreMax6c4e20(a_av, value);
    return value;
}
