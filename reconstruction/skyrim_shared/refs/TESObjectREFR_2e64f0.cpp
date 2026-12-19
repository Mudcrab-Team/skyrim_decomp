// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e64f0 TESObjectREFR::Function2e64f0
// Adapted bodies: none
#include "TESObjectREFR_2e64f0.h"

const BSFixedString& TESObjectREFR::Function2e64f0() const
{
    AutoMemContext2e64f0 context(0x46);

    TESObjectCELL* cell = parentCell;
    if (cell && cell->IsInteriorCell()) {
        return cell->fullName;
    }

    cell = GetParentCell();
    if (cell && !cell->IsInteriorCell()) {
        TESWorldSpace* world = cell->worldSpace;
        if (world) {
            return *world->GetNameAt(data.location);
        }
    }

    static BSFixedString none("");
    return none;
}
