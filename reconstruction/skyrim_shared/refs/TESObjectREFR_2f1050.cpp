// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f1050 TESObjectREFR::Function2f1050
// Adapted bodies: none
#include "TESObjectREFR_2f1050.h"

// guess: updates the x angle component and forwards a stack copy by reference.
void TESObjectREFR::Function2f1050(float value)
{
    data.angle.x = value;
    const NiPoint3& src = data.angle;
    NiPoint3 pos;
    pos.y = src.y;
    pos.z = src.z;
    pos.x = value;
    Function2f0ef0(pos);
}
