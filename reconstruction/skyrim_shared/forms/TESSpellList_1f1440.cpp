// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f1440 TESSpellList::ClearDataComponent
// CI hash: 0x1f1440 ?ClearDataComponent@TESSpellList@@UEAAXXZ
// Adapted bodies: none
#include "TESSpellList_1f1440.h"

// Drops the spell data of the list.
void TESSpellList::ClearDataComponent()
{
    if (actorEffects) {
        delete actorEffects;
        actorEffects = nullptr;
    }
}
