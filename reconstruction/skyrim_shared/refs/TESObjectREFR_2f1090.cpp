// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f1090 TESObjectREFR::Function2f1090
// Adapted bodies: none
#include "TESObjectREFR_2f1090.h"

// guess: updates the y angle component and forwards a stack copy by reference.
void TESObjectREFR::Function2f1090(float value)
{
    data.angle.y = value;
    const NiPoint3& src = data.angle;
    NiPoint3 pos;
    pos.x = src.x;
    pos.z = src.z;
    pos.y = value;
    Function2f0ef0(pos);
}
