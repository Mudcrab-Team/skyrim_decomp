// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x358700 PickIdle
// Adapted bodies: none
#include "FreeFunction_358700.h"

// Picks an idle for the actor.
bool PickIdle(void*, void*, TESObjectREFR* ref, void*, void*, void*, void*, void*)
{
    Actor* actor = dynamic_cast<Actor*>(ref);
    if (actor != nullptr && actor->process != nullptr) {
        ObjectRefHandle    pending;
        const RefPtr17ed00 target(actor->process->Function6e9700(pending));
        // A non-null result means an idle was started; the handler reports success either way.
        if (g_idleManager21a05f0->Function3b91d0(actor, target.get(), 0) != nullptr) {
            return true;
        }
    }
    return true;
}
