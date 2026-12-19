// Near miss: 96.0% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x690cb0 TESObjectREFR::Function690cb0
// Adapted bodies: none
#include "include/690cb0/TESObjectREFR_690cb0.h"

// Tells every high-process actor and the player that this reference goes away; when the player
// holds this reference's handle, that handle and its position are reset.
void TESObjectREFR::Function690cb0()
{
    for (std::uint32_t i = 0; i < g_processLists690cb0->highActorHandles.size; ++i) {
        ActorPointer690cb0 actor(g_processLists690cb0->highActorHandles[i]);
        if (actor && actor.get() != this) {
            actor->currentProcess->Function6fee40(this);
        }
    }

    if (g_player690cb0 && g_player690cb0->currentProcess) {
        g_player690cb0->currentProcess->Function6fee40(this);
    }
    if (g_player690cb0) {
        const ObjectRefHandle playerHandle = g_player690cb0->handle9C8;
        if (playerHandle.handle == CreateRefHandle().handle) {
            PlayerCharacter* player = g_player690cb0;
            player->handle9C8.handle = g_invalidHandle690cb0;
            player->position494.x = g_resetPosition690cb0.x;
            player->position494.y = g_resetPosition690cb0.y;
            player->position494.z = g_resetPosition690cb0.z;
        }
    }
}
