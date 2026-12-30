// Source exposure: mixed (community headers; CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49d1f0 TESPackage::Function49d1f0
// Adapted bodies: none
#include "TESPackage_49d1f0.h"

bool TESPackage::Function49d1f0(TESObjectREFR* a_ref)
{
    bool result = false;
    PackageTarget* target = packTarg;
    if (!target) {
        return false;
    }

    switch (target->GetTargetType()) {
    case 0:
        {
            BSPointerHandle<TESObjectREFR> handle;
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(*target->GetTargReference(&handle));
            TESObjectREFR* obj = ref.get();
            if (obj) {
                TESObjectREFR* actor = (obj->formType == FormType::ActorCharacter) ? obj : nullptr;
                if (actor) {
                    result = true;
                }
            }
        }
        break;
    case 1:
        result = target->GetTargObject()->formType == FormType::Furniture;
        break;
    case 2:
        target->GetTargObjectType();
    case 6:
        result = true;
        break;
    case 3:
        if (a_ref->GetLinkedRef(nullptr)) {
            TESObjectREFR* linked = a_ref->GetLinkedRef(nullptr);
            TESObjectREFR* actor = (linked->formType == FormType::ActorCharacter) ? linked : nullptr;
            result = actor != nullptr;
        }
        break;
    default:
        break;
    }
    return result;
}
