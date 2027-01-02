// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the sibling body cited below; the order of the tests and the calls come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_d_f4.cpp:296
// 0x283f00 TESObjectDOOR::HandleOpen
// Adapted bodies: TESObjectDOOR::HandleOpen from the sibling body of TESObjectDOOR::HandleOpenFinish (CC0-1.0)
#include "TESObjectDOOR_283f00.h"

// Opens a door that leads somewhere else. The player goes through it after a fade of the screen, or at once when the
// door is automatic or a fade is running already; when somebody else opens it, the actors nearby notice.
void TESObjectDOOR::HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator)
{
    if (!a_target) {
        return;
    }
    if (a_target->GetTeleportData()) {
        HandleActivate(a_target, a_activator);
        if (a_activator && a_activator == g_actor31df300) {
            const ObjectRefHandle door = a_target->CreateRefHandle();
            if (!(flags & kAutomatic) && !g_player3230778->GetProcess()->GetFadeState()) {
                StartLoadingScreenFade(g_doorFadeTime207b0f8, new NormalDoorFadeCallback(this, door), g_doorFadeDelay207b0e0);
            } else {
                HandlePlayerTeleport(door);
            }
        } else if (a_target->Get3D2()) {
            g_processLists219e570->AlertActorsToDoorOpen(a_target);
        }
    }
}
