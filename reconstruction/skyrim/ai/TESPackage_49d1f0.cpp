// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; adapted from the Fallout 4 sibling decompilation).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49d1f0 TESPackage::IsTargetAnActor
// CI hash: 0x49d1f0 ?IsTargetAnActor@TESPackage@@QEAA_NPEAVActor@@@Z
// Adapted bodies: TESPackage::IsTargetAnActor from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_o2.cpp:556 (CC0-1.0)
#include "TESPackage_49d1f0.h"

// Looks at the target's reference or object, or at the reference linked to the actor.
bool TESPackage::IsTargetAnActor(Actor* a_actor)
{
    bool result = false;
    const PackageTarget* target = packTarg;
    if (!target) {
        return false;
    }
    switch (target->GetTargType()) {
    case PackageTarget::Type::kLinkedReference:
        if (a_actor->GetLinkedRef(nullptr)) {
            result = a_actor->GetLinkedRef(nullptr)->AsActor() != nullptr;
        }
        break;
    case PackageTarget::Type::kObjectType:
        target->GetTargObjectType();
        // the type itself makes no difference
    case PackageTarget::Type::kType6:
        result = true;
        break;
    case PackageTarget::Type::kObjectID:
        if (target->GetTargObject()->formType == FormType::NPC) {
            result = true;
        }
        break;
    case PackageTarget::Type::kNearReference:
        {
            ObjectRefPointer17ed00 reference(target->GetTargReference());
            if (reference && reference->AsActor()) {
                result = true;
            }
        }
        break;
    }
    return result;
}
