// Source exposure: mixed (community declarations and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; written from pinned-image observations, names from the cited sources
// Adapted bodies: none known. The origin check reports BGSStoryEventManager::AddEvent as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 (MIT); those files were not opened while drafting and nothing was adapted from them.
// 0x747490 TESObjectREFR::sub_14069FFA0
#include "TESObjectREFR_747490.h"

// Guess: reports a change of relationship rank between two references to the story manager and
// to the listeners of rank changes.
void TESObjectREFR::sub_14069FFA0(TESObjectREFR* a_other, std::uint32_t a_rank)
{
    TESNPC*             otherNPC = a_other->GetBaseNPC69dcd0();
    TESNPC*             npc = GetBaseNPC69dcd0();
    const std::uint32_t oldRank = BGSRelationship::GetRelationshipLevel(npc, otherNPC);
    if (oldRank != a_rank) {
        RelationshipStoryEvent storyEvent(this, a_other, g_rankThreshold209a548[a_rank], g_rankThreshold209a548[oldRank]);
        BGSStoryEventManager::GetSingleton()->AddEvent(storyEvent);

        RelationshipChange change{ otherNPC, a_rank, oldRank };
        GetRelationshipChangeSource()->SendEvent(&change);
    }
}
