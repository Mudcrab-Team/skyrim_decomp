// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x291110 TESObjectREFR::Function291110
// Adapted bodies: none
#include "TESObjectREFR_291110.h"

// A null reference answers false; most references answer true; one in a flagged cell that is not
// a full LOD reference asks its large-ref owner cells record, false when it has none.
bool TESObjectREFR::Function291110(TESObjectREFR* a_ref)
{
    if (!a_ref) {
        return false;
    }
    if (g_counter207b628 > g_counter2079eb0 || !a_ref->parentCell || !a_ref->parentCell->IsEmptyFlagSet() ||
        a_ref->GetFullLODRef()) {
        return true;
    }
    auto* owners = static_cast<ExtraLargeRefOwnerCells*>(a_ref->extraList.GetByType17e840(ExtraDataType::kLargeRefOwnerCells));
    if (!owners) {
        return false;
    }
    bool result = false;
    owners->Function292ef0(result);
    return result;
}
