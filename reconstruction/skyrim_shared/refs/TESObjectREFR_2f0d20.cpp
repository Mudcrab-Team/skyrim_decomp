// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2f0d20 TESObjectREFR::SetRotationX
// Adapted bodies: none
#include "TESObjectREFR_2f0d20.h"

// Sets one rotation angle and records the move, once per loaded reference.
void TESObjectREFR::SetRotationX(float a_angle)
{
    if (a_angle != data.angle.x) {
        Function2e7310();
        data.angle.x = a_angle;
        if (!loadedData) {
            AddChange(kMoveChangeFlag);
        } else if (!loadedData->GetRotationChanged() && AddChange(kMoveChangeFlag)) {
            loadedData->SetRotationChanged();
        }
    }
}
