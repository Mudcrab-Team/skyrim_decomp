// Source exposure: mixed (the pinned image listing; names in merged units of this repository).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x2fe440 TESObjectREFR::Query2fe440
#include "TESObjectREFR_2fe440.h"

// Tells what a save must know about the animation of a reference: whether it has animation graphs, whether it is a
// piece of furniture, and whether it was left in, or now plays, a sequence other than the two idle ones.
void TESObjectREFR::Query2fe440(bool& a_hasGraphs, bool& a_isFurniture, bool& a_animates)
{
    a_hasGraphs = HasAnimationGraphManager();
    a_isFurniture = data.objectReference->formType == FormType::Furniture;
    a_animates = false;
    if (!a_hasGraphs && !GetTeleportData301090()) {
        if (!extraList.Function164eb0()) {
            NiAVObject* const          root = Get3D2();
            NiControllerManager* const manager = root ? static_cast<NiControllerManager*>(DynamicCast(&g_rtti331dd58, root->controllers)) : nullptr;
            const std::uint32_t        sequences = manager && manager->IsActive() ? manager->sequenceArray._freeIdx : 0;
            for (std::uint32_t i = 0; i < sequences && !a_animates; ++i) {
                NiControllerSequence* const sequence = manager->sequenceArray._data[i].get();
                const char* const           idleName = g_animGroups209a6c0[kIdleGroup].name;
                if (sequence && sequence->state != NiControllerSequence::kInactive && _stricmp(sequence->name.value, idleName) != 0 &&
                    _stricmp(sequence->name.value, g_animGroups209a6c0[kSpecialIdleGroup].name) != 0) {
                    a_animates = true;
                }
            }
        } else {
            a_animates = true;
        }
    }
}
