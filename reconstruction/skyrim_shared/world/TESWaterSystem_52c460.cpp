// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x52c460 TESWaterSystem::SetWaterVisible
// CI hash: 0x52c460 ?SetWaterVisible@TESWaterSystem@@QEAAX_N00@Z
#include "TESWaterSystem_52c460.h"

// Shows or hides the shape of every water object, or with a_toggle swaps the state each shape has.
// a_split handles the water objects with the second flag apart from the others; the result is the same.
void TESWaterSystem::SetWaterVisible(bool a_visible, bool a_split, bool a_toggle)
{
    unk0BA = a_visible;
    for (std::uint32_t i = 0; i < waterObjects.size; ++i) {
        TESWaterObject* const water = waterObjects.data[i];
        if (a_split && (water->flags & TESWaterObject::kFlagBit1)) {
            AVObjectFlags52c460& shapeFlags = water->shape->flags;
            if (a_toggle) {
                shapeFlags.SetHidden(!shapeFlags.IsHidden());
            } else {
                shapeFlags.SetHidden(!a_visible);
            }
        } else {
            AVObjectFlags52c460& shapeFlags = water->shape->flags;
            if (a_toggle) {
                shapeFlags.AssignHidden(!shapeFlags.IsHidden());
            } else {
                shapeFlags.SetHidden(!a_visible);
            }
        }
    }
}
