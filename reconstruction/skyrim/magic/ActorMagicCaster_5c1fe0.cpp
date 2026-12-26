// Source exposure: mixed (community headers; CrashLogger PDB names; the run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c1fe0 ActorMagicCaster::ProcessEvent
// CI hash: 0x5c1fe0 ?ProcessEvent@ActorMagicCaster@@UEAA?AW4BSEventNotifyControl@@PEBUBSAnimationGraphEvent@@PEAV?$BSTEventSource@UBSAnimationGraphEvent@@@@@Z
// Adapted bodies: none
#include "ActorMagicCaster_5c1fe0.h"

// Answers the caster's animation events: one plays the named sound at the actor, two others hand their text on.
BSEventNotifyControl ActorMagicCaster::ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* /*a_eventSource*/)
{
    if (Function1f4ff0() == a_event->tag && a_event->payload.Functioneb1380() != 0) {
        const char* const name = a_event->payload.data;
        BSSoundHandle     sound;
        BSAudioManager::Functioncca610()->GetSoundHandleByName(&sound, name, kSoundFlags);
        sound.SetObjectToFollow(actor->Get3D());
        sound.Play();
    } else if (FixedStrings1544f0::Function1544f0()->unk4C0 == a_event->tag && a_event->payload.Functioneb1380() != 0) {
        Function2a3af0(a_event->payload);
    } else if (FixedStrings1544f0::Function1544f0()->unk4C8 == a_event->tag && a_event->payload.Functioneb1380() != 0) {
        Function2a3f20(a_event->payload);
    }
    return BSEventNotifyControl::kContinue;
}
