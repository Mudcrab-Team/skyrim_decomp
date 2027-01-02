// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; skyrim/ai/combat/CombatGroup_821a60.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the order of the speech and the script event follows the merged unit 0x821a60.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x81db80 Function81db80
// Adapted bodies: none.
#include "FreeFunction_81db80.h"

namespace
{
constexpr std::int32_t kSearchStarted = 0x3E;

// A random number between the two bounds.
inline float GetRandomBetween(float a_min, float a_max)
{
    constexpr float kStep = 2.3283064365386963e-10f;  // one over 2 to the 32

    RandomGenerator_81db80* const generator = GetRandomGenerator_81db80();
    const std::uint32_t           number = GetRandomNumber_81db80(generator, 0xFFFFFFFF);
    return (a_max - a_min) * static_cast<float>(number) * kStep + a_min;
}
}

// Starts the search for lost targets: picks the places to search, resets the search timers, and lets the member nearest to the latest target say so.
void Function81db80(CombatGroup_81db80* a_group)
{
    const std::uint32_t count = a_group->targetCount;
    a_group->Function81dac0();

    for (std::uint32_t i = 0; i < count; ++i) {
        const CombatTarget_81db80& target = a_group->targets[i];
        if (target.unk98.GetAge() < 10.0f) {
            a_group->Function81ec40(target.searchLoc, 50.0f, kNoTime);
        } else if (target.lastKnownTimeStamp.GetAge() < 30.0f) {
            a_group->Function81ec40(target.lastKnownLoc, static_cast<float>(target.unk8C.IsSet() ? 40 : 15), kNoTime);
        }
        if (target.unk9C.GetAge() < 5.0f) {
            a_group->Function81ec40(target.unk70, 40.0f, kNoTime);
        }
    }

    a_group->Function81e070();
    a_group->Function81e850();
    a_group->searchState = 1;
    a_group->searchUpdateTimer.Stop();
    a_group->searchAreaUpdateTimer.Start(g_searchAreaUpdateTime_81db80);
    a_group->searchStartedTimeStamp.SetNow();

    const CombatTarget_81db80* latest = nullptr;
    TimeStamp_81db80           latestTime = { kNoTime };
    for (std::uint32_t i = 0; i < count; ++i) {
        const CombatTarget_81db80& target = a_group->targets[i];
        if (target.unk94 > latestTime) {
            latestTime = target.unk94;
            latest = &target;
        }
    }

    if (latest && latest->unk8C.IsSet()) {
        const ActorPointer_821a60 target(latest->targetHandle);
        if (target) {
            Position_821a60 position;
            Actor* const    member = a_group->Function81bac0(target->GetPosition(position), nullptr, kAnyDistance);
            if (member) {
                g_manager32543f0->Function817110(member, target.get(), 5, kSearchStarted, true, nullptr);
                const RefrPointer_821a60 targetPointer(target->GetHandle());
                const RefrPointer_821a60 memberPointer(member->GetHandle());
                const ACTOR_COMBAT_STATE state = member->GetCombatState();
                ScriptEventSourceHolder::GetSingleton()->Function5651c0(memberPointer, targetPointer, state);
            }
        }
    }

    a_group->detectionDialogueTimers[0].Start(GetRandomBetween(g_detectionDialogueMinTime_81db80, g_detectionDialogueMaxTime_81db80));
    a_group->detectionDialogueTimers[1].Start(GetRandomBetween(g_detectionDialogueMinTime_81db80, g_detectionDialogueMaxTime_81db80));
}
