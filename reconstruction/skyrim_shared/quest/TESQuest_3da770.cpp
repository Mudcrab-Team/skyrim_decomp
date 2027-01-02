// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names through merged units; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body open; the steps both games have follow it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::IsSafeToFreeInfos from the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_f4.cpp:229
// Names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3da770 TESQuest::IsSafeToFreeInfos
#include "TESQuest_3da770.h"

// Tells whether nothing uses the quest's dialogue lines: the quest does not run, the dialogue menu shows none of them and no actor
// close to the player says one.
bool TESQuest::IsSafeToFreeInfos() const
{
    if ((data.flags & (kEnabled | kStageWait)) != 0 || g_menuTopicManager31df408->IsQuestInDialogue(this)) {
        return false;
    }

    bool safe = true;
    for (const ActorHandle& handle : g_processLists219e570->highActorHandles) {
        safe = IsSafeWithActor(handle, safe);
        if (!safe) {
            break;
        }
    }
    return safe;
}
