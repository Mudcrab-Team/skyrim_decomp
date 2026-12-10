// Source exposure: mixed (2013 map; CommonLibSSE-NG@b93280e; CrashLogger PDB; pinned image; FNV sibling).
// Code origin: original reconstruction of the pinned list walk, adapting the sibling's game-time update sequence.
// SPDX-License-Identifier: CC0-1.0
// 0x77c280 ProcessLists::UpdateMiddleLowList
// CrashLogger names this method UpdateMiddleLowActors; the 2013 map names it UpdateMiddleLowList with parameters (PeriodicUpdateTimer*, bool&, float, bool), consistent with the CrashLogger prototype.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Origin: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/processlists.cpp:7422
// Adapted bodies: ProcessLists::UpdateMiddleLowList adapts the game-time update sequence of momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/processlists.cpp:7422 (CC0-1.0). The header discloses its adapted bodies.
// ProcessLists::UpdateMiddleLowList: SYMBOLS(tesv-2013-map)
// lastTime, currentTime: OBSERVED
// actor, a_arg1, a_arg2, a_arg3, a_arg4, kStopCheckInterval, kMiddleLowUpdateInterval, kUnsetTime: OBSERVED
#include "ProcessLists_77c280.h"

#include <cmath>

// Resume the middle-low actor scan and stop when the caller's time budget expires.
void ProcessLists::UpdateMiddleLowList(PeriodicUpdateTimer* a_arg1, bool& a_arg2, float a_arg3, bool a_arg4)
{
    NiPointer<Actor> actor;
    constexpr std::uint32_t kStopCheckInterval = 10;
    constexpr float kMiddleLowUpdateInterval = 0.15f;
    constexpr float kUnsetTime = -1.0f;
    if (currentMiddleLowActor >= middleLowActorHandles.size() || a_arg4)
    {
        currentMiddleLowActor = 0;
    }

    for (; currentMiddleLowActor < middleLowActorHandles.size() && !a_arg2; ++currentMiddleLowActor)
    {
        if (BSPointerHandleManagerInterface<Actor>::GetSmartPointer(middleLowActorHandles[currentMiddleLowActor], actor) &&
            !actor->GetInTempChangeList() &&
            !actor->IsStillLoading() &&
            actor->GetProcessMe() &&
            actor->currentProcess)
        {
            if (!actor->GetDisabledOrDeleted() &&
                actor->Function675520() == PROCESS_TYPE::kMiddleLow)
            {
                const float lastTime = actor->currentProcess->lastCheckHour48;
                const float currentTime = g_calendar21a05d0->GetHour();
                if (lastTime == kUnsetTime)
                {
                    actor->Function675490();
                }
                else
                {
                    if ((currentTime - lastTime >= kMiddleLowUpdateInterval / g_calendar21a05d0->Function646160() ||
                        lastTime > currentTime ||
                        std::fabs(a_arg3) > kProcessDeltaThreshold) &&
                        actor->currentProcess->IsProcessTimerExpired())
                    {
                        actor->Function679d50(a_arg3);
                    }
                }
            }
            else
            {
                actor->actorState2.unk14 = 1;
                AddActorToTempChangeList(actor.get());
            }

            if (a_arg1 && a_arg1->CheckStop(kStopCheckInterval))
            {
                a_arg2 = true;
            }
        }
    }
}
