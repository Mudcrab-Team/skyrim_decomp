// Source exposure: mixed (the pinned image listing; community headers; Skyrim LE symbol map and sibling game-code names through BSTSetBase_641700.h; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction written from the pinned image listing; one inline body in the header is adapted, see there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3d17c0 TESQuest::Function3d17c0
// CI hash: 0x3d17c0 ?Function3d17c0@TESQuest@@QEAAXPEAUTargetLists3d17c0@@PEBVObjectiveSet3d17c0@@_N@Z
// 0x3d1900 TESQuest::Function3d1900
// CI hash: 0x3d1900 ?Function3d1900@TESQuest@@QEAAXPEAUTargetLists3d17c0@@PEBVObjectiveSet3d17c0@@_N@Z
// Adapted bodies: IsCompleted, see the header.
#include "TESQuest_3d17c0.h"

// Passes the objectives of the current instance that are in a_objectives on to the first callee. A completed quest only empties its first output.
void TESQuest::Function3d17c0(TargetLists3d17c0* a_lists, const ObjectiveSet3d17c0* a_objectives, bool a_flag)
{
    if (IsCompleted()) {
        if (a_lists->first) {
            a_lists->firstCount = 0;
        }
        return;
    }
    for (ObjectiveNode3d17c0* node = &objectives; node && node->item; node = node->next) {
        const BGSInstancedQuestObjective instanced(node->item, currentInstanceID);
        if (a_objectives->Contains(ObjectiveSet3d17c0::GetKey(instanced))) {
            TargetRequest3d17c0 request = { a_lists, this, node->item, a_flag };
            Function3dd910(node->item, &request);
        }
    }
}

// Passes the objectives of the current instance that are in a_objectives on to the second callee. A completed quest only empties its second output.
void TESQuest::Function3d1900(TargetLists3d17c0* a_lists, const ObjectiveSet3d17c0* a_objectives, bool a_flag)
{
    if (IsCompleted()) {
        if (a_lists->second) {
            a_lists->secondCount = 0;
        }
        return;
    }
    for (ObjectiveNode3d17c0* node = &objectives; node && node->item; node = node->next) {
        const BGSInstancedQuestObjective instanced(node->item, currentInstanceID);
        if (a_objectives->Contains(ObjectiveSet3d17c0::GetKey(instanced))) {
            TargetRequest3d17c0 request = { a_lists, this, node->item, a_flag };
            Function3dd6b0(node->item, &request);
        }
    }
}
