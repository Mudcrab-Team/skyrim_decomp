// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x148530 Effect::Function148530
// CI hash: 0x148530 ?Function148530@Effect@@QEAAXAEBV1@@Z
// Adapted bodies: none.
#include "Effect_148530.h"

// Makes this effect a copy of another one: the base effect, its three numbers and its conditions. The cost is
// worked out anew after each change.
void Effect::Function148530(const Effect& a_other)
{
    baseEffect = a_other.baseEffect;
    SetCost();
    SetMagnitude(a_other.GetMagnitude());
    SetArea(a_other.GetArea());
    SetDuration(a_other.GetDuration());
    SetConditions(&a_other.conditions);
    SetCost();
}
