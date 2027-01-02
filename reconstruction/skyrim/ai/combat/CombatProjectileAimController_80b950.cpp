// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, on the getters and the lock of the merged combat headers; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80b950 CombatProjectileAimController::Update
// Adapted bodies: none
// CombatProjectileAimController::Update: CRASHLOGGER_PDB(59818@2026.10.24)
#include "CombatProjectileAimController_80b950.h"

// Aims anew at the target, unless a single shot is under way, and sets when to do so again.
void CombatProjectileAimController::Update()
{
    if (!TestFlag(FIRING) || TestFlag(CONTINUOUS)) {
        flags &= ~(1u << ACTIVE);
        const CombatActorLock target(GetTargetRef());
        if (target.actor) {
            UpdateAimSolution(target.actor);
            if (IsAimReady()) {
                currentPriority = priority;
            } else {
                currentPriority = kNoPriority;
            }
        }
    }
    updateTimer.Start(TestFlag(FIRING) ? 0.0f : fCombatAimProjectileUpdateTime.GetFloatValue());
}
