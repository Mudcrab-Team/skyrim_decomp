// Source exposure: mixed (the pinned image listing; sibling sources; names in merged units of this repository).
// Code origin: drafted from the pinned image listing; the sequence steps follow the merged skyrim_shared/refs/TESObjectREFR_2e2f00.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x2e2a50 TESObjectREFR::Function2e2a50
#include "TESObjectREFR_2e2a50.h"

#include <cfloat>

// Puts the 3D of a reference without animation graphs back as it was placed: builds it anew when it cannot be put back,
// then stops every sequence and leaves the object in the first frame of its first one.
void TESObjectREFR::Function2e2a50()
{
    if (HasAnimationGraphManager()) {
        return;
    }
    NiAVObject* const oldRoot = Get3D();
    bool              rebuilt = false;
    if (oldRoot) {
        if (NeedsNew3D(oldRoot)) {
            NiAVObject* const model = data.objectReference->Clone3D(this);
            Function17fcd0(model, true);
            InitHavok();
            TESObjectCELL* const cell = parentCell;
            rebuilt = true;
            if (cell && g_tes32303b8->IsCellLoaded(cell, false)) {
                parentCell->AttachReference3D(this, false);
            }
        }
    }
    NiAVObject* const root = Get3D();
    if (root) {
        NiControllerManager* const manager = CastTo<NiControllerManager>(&g_rtti331dd58, root->controllers);
        if (manager) {
            NiUpdateData update;
            for (std::uint32_t i = 0; i < manager->sequenceArray._freeIdx; ++i) {
                NiControllerSequence* const sequence = manager->sequenceArray._data[i].get();
                if (sequence && sequence->state != NiControllerSequence::kInactive) {
                    sub_1401893D0(sequence);
                }
            }
            manager->DeactivateAll(0.0f);
            manager->SetActive(true);
            NiControllerSequence* const first = manager->sequenceArray._data[0].get();
            if (first) {
                first->Activate(0, false, 1.0f, 0.0f, nullptr, false);
                first->offset = -FLT_MAX;
                update.time = first->beginKeyTime;
                update.flags = 1;
                root->Update(update);
            }
            manager->DeactivateAll(0.0f);
            manager->SetActive(false);
            NiControllerSequence* const idle = manager->GetSequenceByName(BSFixedString(g_animGroups209a6c0[kIdleGroup].name));
            NiControllerSequence* const specialIdle = manager->GetSequenceByName(BSFixedString(g_animGroups209a6c0[kSpecialIdleGroup].name));
            if (idle || specialIdle) {
                manager->SetActive(true);
                if (idle) {
                    if (idle->state == NiControllerSequence::kInactive) {
                        idle->Activate(0, false, 1.0f, 0.0f, nullptr, false);
                    }
                    idle->offset = -FLT_MAX;
                    update.time = idle->beginKeyTime;
                    update.flags = 1;
                    root->Update(update);
                }
                if (specialIdle) {
                    if (specialIdle->state == NiControllerSequence::kInactive) {
                        specialIdle->Activate(0, false, 1.0f, 0.0f, nullptr, false);
                    }
                    specialIdle->offset = -FLT_MAX;
                    update.time = specialIdle->beginKeyTime;
                    update.flags = 1;
                    root->Update(update);
                }
            }
        }
        NiControllerManager* const remaining = CastTo<NiControllerManager>(&g_rtti331dd58, root->controllers);
        if (remaining) {
            remaining->DeactivateAll(0.0f);
        }
    }
    if (rebuilt && root) {
        g_shadowSceneNode20d68b0->AttachObject(root);
    }
}
