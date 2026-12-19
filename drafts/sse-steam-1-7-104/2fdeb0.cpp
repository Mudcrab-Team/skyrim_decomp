// Near miss: 96.3% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fdeb0 TESObjectREFR::sub_1402A40D0
// Adapted bodies: none
#include "include/2fdeb0/TESObjectREFR_2fdeb0.h"

void TESObjectREFR::sub_1402A40D0(float a_delta)
{
    AutoMemContext2fdeb0 context(0x3A);

    BSAnimationUpdateData data(a_delta);
    data.unkFunctionPtr = nullptr;
    data.updateFunctor = nullptr;
    data.unk2A = QueryUpdateFlag();
    ModifyAnimationUpdateData(data);
    animationGraphHolder.UpdateAnimationGraphManager(data);

    data.updateFunctor = nullptr;
    data.unkFunctionPtr = nullptr;
    const BSTSmartPointer<BipedAnim>& biped = GetBiped2();
    if (biped) {
        UpdateAnimationBIPObjectVisitor visitor(&data);
        biped.get()->ForEachObject(visitor);
    }
}
