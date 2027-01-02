// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; sibling and CrashLogger names as merged units use them; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x7042a0 Function7042a0
// Adapted bodies: none
// detection, target, isNear, distance, stop, file, queue: GUESS(low)
#include "FreeFunction_7042a0.h"

// Lets an idle actor greet the player or comment on them, or carries on with a greeting or a queued line.
void Function7042a0(ActorProcess_7042a0* a_process, Actor_7042a0* a_actor)
{
    if (!a_actor->IsDead(false) && !a_actor->DoGetMoveModeBits(Actor_7042a0::kMoveModeUnk10) && !a_process->IsUnk459() &&
        !g_player_7042a0->Function756930() && !a_process->IsUnk458() && !g_player_7042a0->unkBE9_6 &&
        !g_player_7042a0->IsInCombat() && !a_actor->IsAlarmed() && !a_actor->GetCurrentScene() && !a_actor->IsInCombat() &&
        !a_actor->Function691aa0() && !a_actor->IsUnconscious() && !a_actor->IsKnockedDown() &&
        !a_process->GetVoice().IsValid() && !a_process->IsGreeting() && !g_player_7042a0->unkBE9_6) {
        const std::int32_t detection = a_actor->GetDetectionCalculatedValue(g_player_7042a0.get(), Actor_7042a0::kDetectionPriority);
        const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR_7042a0>> target(a_process->target);

        bool        isNear = false;
        const float distance = g_greetDistance209ffc8;
        if (g_player_7042a0->GetDistanceBetweenSquared(a_actor, false, false) <= distance * distance) {
            isNear = true;
        }

        if ((g_player_7042a0->magicTargetFlags & TESObjectREFR_7042a0::kMagicTargetUnk1) == 0 && detection > 0 &&
            a_actor->Function6a2460(g_player_7042a0.get(), Actor_7042a0::kDetectionPriority) &&
            !a_actor->IsSleeping() && !g_player_7042a0->IsTrespassing() &&
            (target.get() != g_player_7042a0.get() || a_actor->Function696a40()) && !a_process->IsAnyUnk158Set() && isNear) {
            if (!a_actor->Function674970(0) && target.get() != g_player_7042a0.get() && a_process->GetUnk314() <= 0.0f) {
                a_actor->Function67ded0(nullptr);
            }
        } else if (!isNear && g_unk323042c == 0 && !a_actor->Function674970(7)) {
            if (a_process->middleHigh->greetTimer <= 0.0f && !a_process->GetRunOncePackage() && !a_actor->IsAlarmed() &&
                (!a_process->package || a_process->package->packType == TESPackage_7042a0::kUnk12)) {
                a_process->ProcessGreet(a_actor, ActorProcess_7042a0::kDialogueType, ActorProcess_7042a0::kDialogueSubtype,
                                        nullptr, nullptr, false, false, true, false);
                a_process->middleHigh->greetTimer = Function41fa20(g_greetTimeMin209fa58, g_greetTimeMax209fa70);
            }
            a_process->middleHigh->greetTimer -= g_secondsSinceLastFrame3275608;
        }
    } else if (a_process->IsGreeting()) {
        const bool              stop = a_process->middleHigh->stopGreeting != 0;
        const VoiceFile_7042a0* file = a_process->middleHigh->voiceFile;
        const bool              queue = file && file->IsQueued() && !a_process->IsVoiceFileIdle();
        a_process->ProcessGreet(a_actor, nullptr, nullptr, false, stop, queue, false);
    } else if (a_process->HasQueuedDialogue()) {
        a_process->SayQueuedDialogue(a_actor);
    } else {
        a_actor->boolBits &= ~Actor_7042a0::kUnk24;
    }
}
