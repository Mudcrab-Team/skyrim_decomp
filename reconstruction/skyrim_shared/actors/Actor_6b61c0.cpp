// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6b61c0 Actor::Function6b61c0
// CI hash: 0x6b61c0 ?Function6b61c0@Actor@@QEAA_NPEBXAEA_N@Z
// Adapted bodies: none
#include "Actor_6b61c0.h"

// The receiver is the animation-graph holder subobject, 0x38 bytes into the actor.
bool Actor::Function6b61c0(const void* name, bool& output)
{
    Actor* actor = reinterpret_cast<Actor*>(reinterpret_cast<std::uint8_t*>(this) - 0x38);
    if (AIProcess* process = actor->currentProcess) {
        if (GraphManager* manager = process->Function7219f0()) {
            if (manager->Functionbec140(name, output)) {
                return true;
            }
        }
    }
    return false;
}
