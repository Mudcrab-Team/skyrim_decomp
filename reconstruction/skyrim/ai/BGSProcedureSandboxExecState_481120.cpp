// Source exposure: mixed (sibling sources; the pinned image listing; names in merged units of this repository).
// Code origin: adapted from the cited sibling body; the order of the tests and cases follows the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSProcedureSandboxExecState::EvaluateReferenceforUse from the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:470
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x481120 BGSProcedureSandboxExecState::EvaluateReferenceforUse
#include "BGSProcedureSandboxExecState_481120.h"

// Notes what the actor of a scan may do with a reference. The answer is always false, so that the scan goes on.
bool BGSProcedureSandboxExecState::EvaluateReferenceforUse(TESObjectREFR* a_ref, SandboxScanData* a_filterData)
{
    BGSProcedureSandboxExecState* const state = a_filterData->pState;
    Actor* const                        actor = a_filterData->pActor;
    const ENUM_FORM_ID                  formType = GetFormType(a_ref->objectReference);
    if (!state || !actor->objectReference) {
        return false;
    }

    const ObjectRefPtr centerRef(state->reference);
    const NiPoint3*    center = nullptr;
    if (centerRef) {
        center = &centerRef->location;
    } else if (state->pLocation) {
        center = &state->pLocation->GetLocation();
    } else {
        return false;
    }

    // Held until the end, so that the reference stays alive while the calls below ask it and its base object.
    ObjectRefHandle    handle = a_ref->CreateRefHandle();
    const ObjectRefPtr ref(handle);
    if (a_ref->IsDeleted() || a_ref->IsTemporary() || a_ref->IsDisabled() || (actor->IsChild() && !actor->CanChildUseObject(a_ref))) {
        return false;
    }
    if (a_ref->GetIgnoredBySandbox()) {
        return false;
    }
    if (!state->pLocation || state->pLocation->IsUnbounded()) {
        const float height = a_ref->location.z - center->z;
        if (height > fSandboxCylinderTop.data.f || height < fSandboxCylinderBottom.data.f) {
            return false;
        }
    }

    switch (formType) {
    case FORM_IDLM:
        if (state->GetAllowIdleMarkers() && a_ref->IsAnOwner(actor, true, false)) {
            BGSIdleMarker* const marker = static_cast<BGSIdleMarker*>(a_ref->objectReference);
            if (marker->idleCollection.HasIdleForActor(actor, a_ref)) {
                state->PotentialTargets.AddUnique(SandBoxTarget(handle, SANDBOX_PROCEDURE::kUseIdleMarker, 1));
            }
        }
        break;
    case FORM_FURN:
        {
            NiAVObject* const object = a_ref->Get3D2();
            if (!object) {
                return false;
            }
            const BSFurnitureMarkerNode* const markers = BSFurnitureMarkerNode::FindBSFurnitureMarkerNode(object);
            if (!markers || markers->markerCount == 0) {
                return false;
            }
            TESFurniture* const furniture = static_cast<TESFurniture*>(a_ref->objectReference);
            if (!furniture->Function27a090(actor) || !a_ref->IsAnOwner(actor, true, false)) {
                return false;
            }
            if (furniture->CanSleep()) {
                if (state->GetAllowSleep()) {
                    state->PotentialTargets.AddUnique(SandBoxTarget(handle, SANDBOX_PROCEDURE::kSleep, 1));
                    state->SetHasBed(true);
                }
            } else if (furniture->CanLean()) {
                if (state->GetAllowSpecial()) {
                    state->PotentialTargets.AddUnique(SandBoxTarget(handle, SANDBOX_PROCEDURE::kUseSpecialFurniture, 1));
                }
            } else {
                if (state->GetAllowSitting()) {
                    state->PotentialTargets.AddUnique(SandBoxTarget(handle, SANDBOX_PROCEDURE::kSit, 1));
                    state->SetHasChair(true);
                }
                if (state->GetAllowFurniture()) {
                    state->PotentialTargets.AddUnique(SandBoxTarget(handle, SANDBOX_PROCEDURE::kUseFurniture, 1));
                    state->SetHasChair(true);
                }
            }
        }
        break;
    }
    return false;
}
