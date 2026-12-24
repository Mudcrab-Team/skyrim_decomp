// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1dd2c0 TESActorBaseData::SetActorBaseFlag
// CI hash: 0x1dd2c0 ?SetActorBaseFlag@TESActorBaseData@@QEAAXI_N0@Z
// Adapted bodies: TESActorBaseData::SetActorBaseFlag, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_9_o2.cpp:358 (CC0-1.0)
#include "TESActorBaseData_1dd2c0.h"

// Sets or clears one flag of the actor base. A new sex toggles the saved gender change; any other flag marks the base data as changed on request.
void TESActorBaseData::SetActorBaseFlag(std::uint32_t a_flag, bool a_set, bool a_markChanged)
{
    bool isSet = (actorData.actorBaseFlags & a_flag) != 0;
    if (isSet != a_set) {
        if (a_flag == ACTOR_BASE_DATA::kFemale) {
            TESForm* form = dynamic_cast<TESForm*>(this);
            if (form) {
                TESNPC* npc = static_cast<TESNPC*>(this);
                if (!gBGSSaveLoadGame->GetChange(form, TESNPC::kGender)) {
                    if (TESForm* actorForm = npc) {
                        actorForm->AddChange(TESNPC::kGender);
                    }
                } else {
                    if (TESForm* actorForm = npc) {
                        actorForm->RemoveChange(TESNPC::kGender);
                    }
                }
            }
        } else if (a_markChanged) {
            if (TESForm* actorForm = static_cast<TESNPC*>(this)) {
                actorForm->AddChange(TESNPC::kBaseData);
            }
        }
    }
    if (a_set) {
        actorData.actorBaseFlags |= a_flag;
    } else {
        actorData.actorBaseFlags &= ~a_flag;
    }
}
