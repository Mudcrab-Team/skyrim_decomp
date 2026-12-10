// Near miss: 98.39% | inline-set
// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2be610 TESObjectCELL::Function2be610
// Adapted bodies: none
#include "include/2be610/TESObjectCELL_2be610.h"

void TESObjectCELL::Function2be610(std::uint32_t attachMode, bool force)
{
    if (!TestBit(g_settings3223e18->flags340, kLoaded) || !attachMode || force) {
        unk48.Function169820();
    }
    if (attachMode) {
        AddChange(kChangeA);
        if (!(cellFlagWord & kInteriorFlag)) {
            if (coords && (static_cast<std::uint32_t>(coords->x + 0x80) > 0xFFu || static_cast<std::uint32_t>(coords->y + 0x80) > 0xFFu)) {
                AddChange(kChangeD);
            } else {
                AddChange(kChangeC);
            }
        }
    } else {
        RemoveChange(kChangeB);
    }
}
