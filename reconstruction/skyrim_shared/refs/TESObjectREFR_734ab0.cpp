// Source exposure: mixed (community headers; CrashLogger PDB names; sibling list declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; list node allocation follows the merged BSSimpleList units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x734ab0 TESObjectREFR::sub_14068DD70
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00700000_o2.cpp:59286 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_734ab0.h"

bool TESObjectREFR::sub_14068DD70(TESObjectREFR* ref)
{
    if (ref && !TESFlagBit734ab0(ref->formFlags, kDeleted) && !TESFlagBit734ab0(ref->formFlags, kIgnored) &&
        ref->objectReference->formType == kDoor && ref->GetTeleportData()) {
        g_doorRefs3244288.AddHead(ref);
    }
    return false;
}
