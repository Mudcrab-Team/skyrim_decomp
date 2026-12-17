// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f3a60 TESObjectREFR::sub_1402993E0
// Adapted bodies: none. The header's GetByType and read guard are spelled as in the matched unit TESObjectREFR_2ff030.h.
#include "TESObjectREFR_2f3a60.h"

// Moves the reference back to the angle and position kept in its starting position record.
void TESObjectREFR::sub_1402993E0()
{
    ExtraStartingPosition* start = static_cast<ExtraStartingPosition*>(extraList.GetByType(ExtraDataType::kStartingPosition));
    if (start) {
        SetAngle(start->rotation);
        SetPosition(start->position);
    }
}
