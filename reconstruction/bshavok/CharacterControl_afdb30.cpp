// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xafdb30 CharacterControl::RemoveFromWorld
// CI hash: 0xafdb30 ?RemoveFromWorld@CharacterControl@@QEBAXPEAVahkpWorld@@AEAUCharacterState@@@Z
// Adapted bodies: none
#include "CharacterControl_afdb30.h"

// Takes the phantom out of the world and gives it back.
void CharacterControl::RemoveFromWorld(ahkpWorld* a_world, CharacterState& a_state) const
{
    if (a_state.phantom) {
        if (a_world && a_state.phantom->world) {
            a_world->MarkForWrite();
            a_world->RemovePhantom(a_state.phantom);
            a_world->UnmarkForWrite();
        }
        a_state.phantom->RemoveReference();
        a_state.phantom = nullptr;
    }
}
