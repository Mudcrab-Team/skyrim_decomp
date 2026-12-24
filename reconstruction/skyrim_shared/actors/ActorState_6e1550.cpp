// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x6e1550 ActorState::Function6e1550
// CI hash: 0x6e1550 ?Function6e1550@ActorState@@QEBAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "ActorState_6e1550.h"

// Writes every state of the actor to the save, each as its own value.
void ActorState::Function6e1550(BGSSaveGameBuffer* a_buffer) const
{
    SaveWord(a_buffer, actorState1.movement);
    SaveByte(a_buffer, actorState1.sitSleepState);
    SaveByte(a_buffer, actorState1.flyState);
    SaveByte(a_buffer, actorState1.lifeState);
    SaveByte(a_buffer, actorState1.knockState);
    SaveByte(a_buffer, actorState1.meleeAttackState);
    SaveByte(a_buffer, actorState2.talkingToPlayer);
    SaveByte(a_buffer, actorState2.forceRun);
    SaveByte(a_buffer, actorState2.forceSneak);
    SaveByte(a_buffer, actorState2.headTracking);
    SaveByte(a_buffer, actorState2.reanimating);
    SaveByte(a_buffer, actorState2.weaponState);
    SaveByte(a_buffer, actorState2.wantBlocking);
    SaveByte(a_buffer, actorState2.recoil);
    SaveByte(a_buffer, actorState2.allowFlying);
    SaveByte(a_buffer, actorState2.staggered);
    SaveByte(a_buffer, actorState2.flightBlocked);
}
