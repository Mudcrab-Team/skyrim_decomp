// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through CombatBehaviorSavedData.h, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing; the context lookup comes from the shared thread header
// SPDX-License-Identifier: CC0-1.0
// 0x8ce340 CombatBehaviorSearch_8ce340::CombatBehaviorSearch_8ce340
// CI hash: 0x8ce340 ??0CombatBehaviorSearch_8ce340@@QEAA@W4COMBAT_SEARCH_PRIORITY@@@Z
// Adapted bodies: none
#include "CombatBehaviorSearch_8ce340.h"

// Gives the search context its priority and starts without an object or a running timer.
CombatBehaviorSearch_8ce340::CombatBehaviorSearch_8ce340(COMBAT_SEARCH_PRIORITY a_priority) :
    CombatSearchPrioritySetter(a_priority)
{
}
