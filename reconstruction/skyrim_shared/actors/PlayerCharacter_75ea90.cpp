// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75ea90 PlayerCharacter_75ea90::ProcessEvent
// Adapted bodies: none.
#include "PlayerCharacter_75ea90.h"

// guess: when sneaking or fighting controls get disabled, leave sneak mode and sheathe a drawn weapon.
std::int32_t PlayerCharacter_75ea90::ProcessEvent(const UserEventEnabledEvent_75ea90* a_event, void*)
{
    if (!(a_event->newFlags & 0x80)) {
        if (actorState.DoGetMoveModeBits(0x200)) {
            g_playerControls_75ea90->Function7ae440(0x3B, 2);
        }
        SetSneaking(false);
        Function692580();
    }
    if (!(a_event->newFlags & 0x40) && actorState.weaponState >= 3) {
        g_playerControls_75ea90->Function7ae440(0x44, 1);
    }
    flagsBEC |= 2;
    return 0;
}
