// Source exposure: mixed (the pinned image listing; community declarations; sibling code through the merged project headers).
// Code origin: original reconstruction from the pinned image listing; the list bodies follow the merged bscore/BSSimpleList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x77d350 Function77d350
// Adapted bodies: none here; the list bodies named in the header.
#include "FreeFunction_77d350.h"

#include <cfloat>

// From time to time fades out dead actors nobody needs: as many as are too many in a crowded place, else only the one with the lowest time.
// NOTE: the original empties the list on both ways out although its destructor does the same right after.
void Function77d350(ProcessLists_77d350* a_lists, float a_delta)
{
    a_lists->removeExcessDeadTimer -= a_delta;
    if (a_lists->removeExcessDeadTimer <= 0.0f) {
        std::uint32_t     deadCount = 0;
        std::uint32_t     actorCount = 0;
        DeadActors_77d350 deadActors;
        for (std::uint32_t i = 0; i < a_lists->highActorHandles.size; ++i) {
            const ActorPtr_77d350 actor(a_lists->highActorHandles[i]);
            if (actor && !actor->IsSkipped()) {
                ++actorCount;
                if (actor->lifeState == Actor_77d350::kLifeStateDead) {
                    ActorProcess_77d350* const process = actor->currentProcess;
                    if (process && actor->Function6af250() == 0 && process->GetFadeState() == 0 && !actor->Function2e5a50() &&
                        !actor->HasQuestObject() && !actor->GetActorBase()->IsUnique() &&
                        !actor->extraList.HasExtraData(ExtraDataList_77d350::kFromAlias) && !actor->Function2e3c90() &&
                        process->Function6f6fa0() < 0.0f &&
                        (!actor->GetEnableStateChildren() || actor->GetEnableStateChildren()->IsEmpty())) {
                        ++deadCount;
                        deadActors.AddTail(actor.get());
                    }
                }
            }
        }

        const bool anyCounted = g_count_323042c != 0;
        const bool crowded = actorCount >= ProcessLists_77d350::kCrowd ? anyCounted : false;
        a_lists->removeExcessDeadTimer = crowded ? g_crowdRemoveDeadTime_20a9bc0 : g_removeDeadTime_20a9b78;
        const std::uint32_t maxDead = crowded ? g_crowdRemoveDeadCount_20a9bd8 : g_removeDeadCount_20a9b90;
        const std::uint32_t minActors = crowded ? g_crowdRemoveDeadActors_20a9bf0 : g_removeDeadActors_20a9ba8;
        if (deadCount < maxDead || actorCount < minActors) {
            deadActors.RemoveAll();
            return;
        }

        if (crowded) {
            for (DeadActors_77d350* node = &deadActors; node && !node->IsEmpty() && deadCount >= maxDead; node = node->next) {
                Actor_77d350* const actor = node->item;
                if (actor) {
                    actor->Function1e6b60(Actor_77d350::kFadedOut, true);
                    actor->currentProcess->Function6fe110(actor);
                    --deadCount;
                }
            }
        } else {
            Actor_77d350* lowest = nullptr;
            float         lowestTime = FLT_MAX;
            for (DeadActors_77d350* node = &deadActors; node && !node->IsEmpty(); node = node->next) {
                Actor_77d350* const actor = node->item;
                if (actor && (!lowest || actor->currentProcess->Function6f6fa0() < lowestTime)) {
                    lowest = actor;
                    lowestTime = actor->currentProcess->Function6f6fa0();
                }
            }
            if (lowest) {
                lowest->Function1e6b60(Actor_77d350::kFadedOut, true);
                lowest->currentProcess->Function6fe110(lowest);
            }
        }
        deadActors.RemoveAll();
    }
}
