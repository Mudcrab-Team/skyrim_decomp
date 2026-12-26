// Source exposure: mixed (CrashLogger PDB names; names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6b1620 Actor_6b1620::UpdateFadeSettings
// CI hash: 0x6b1620 ?UpdateFadeSettings@Actor_6b1620@@QEAAXPEAUTarget_6b1620@@@Z
// CrashLogger names 0x6b1620 Actor::UpdateFadeSettings.
#include "Actor_6b1620.h"

// Sets or clears bit 18 of target->flags218 from bit 20 of the actor's race flags (defaulting to set if null).
void Actor_6b1620::UpdateFadeSettings(Target_6b1620* target)
{
    if (!target)
        return;
    Race_6b1620* race = GetRace();
    bool flag = race ? ((race->flagsF4 >> 20) & 1) != 0 : true;
    if (flag)
        target->flags218 |= (1u << 18);
    else
        target->flags218 &= ~(1u << 18);
}
