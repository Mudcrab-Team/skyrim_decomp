// Source exposure: mixed (the pinned image listing and its RTTI; community names; sibling source).
// Code origin: adapted from the cited sibling body; the member order follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_c_o2_mnipoint3.cpp:59
// Adapted bodies: NiCapsuleBV_f38860::UpdateWorldData, from NiCapsuleBV::UpdateWorldData in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_c_o2_mnipoint3.cpp (CC0-1.0)
// 0xf38860 NiCapsuleBV_f38860::UpdateWorldData
// CI hash: 0xf38860 ?UpdateWorldData@NiCapsuleBV_f38860@@QEAAXAEBVNiCapsuleBV@@AEBUNiTransform_f38860@@@Z
#include "NiCapsuleBV_f38860.h"

// Move the model capsule into world space, then derive the remaining members.
void NiCapsuleBV_f38860::UpdateWorldData(const NiCapsuleBV& a_model, const NiTransform_f38860& a_world)
{
    center = RotateVector_f38860(a_model.center, a_world.rotate);
    center.Scale(a_world.scale);
    center.Add(a_world.translate);

    direction = RotateVector_f38860(a_model.direction, a_world.rotate);
    radiusStart = a_model.radiusStart * a_world.scale;
    radiusEnd = a_model.radiusEnd * a_world.scale;

    Functionf39b40();
}
