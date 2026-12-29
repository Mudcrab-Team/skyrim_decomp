// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included header, address library names, community declarations and sibling names and code labelled there).
// Code origin: original reconstruction from the pinned image listing; actors and handles come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9390e0 EnemyHealth_9390e0::UpdateTarget
// CI hash: 0x9390e0 ?UpdateTarget@EnemyHealth_9390e0@@QEAAXPEBUHUDData_9390e0@@@Z
// Adapted bodies: none
#include "EnemyHealth_9390e0.h"

// Picks the actor whose health is shown: the target from a flying mount before the one under the crosshair.
void EnemyHealth_9390e0::UpdateTarget(const HUDData_9390e0* a_data)
{
    const ObjectRefPtr crosshairRef(a_data->crosshairRef);
    const ActorRefPtr  mountTarget(PlayerCharacter_9390e0::Get()->GetFlyingMountTarget());
    if (static_cast<Actor_9390e0*>(static_cast<Actor*>(PlayerCharacter_9390e0::Get()))->IsOnFlyingMount() && !mountTarget) {
        ResetDisplay();
    } else {
        Actor_9390e0* const actor = static_cast<Actor_9390e0*>(mountTarget ? mountTarget.get() : crosshairRef ? crosshairRef->As() : nullptr);
        if (actor) {
            bool isShown = true;
            if (!actor->IsCombatTarget(PlayerCharacter_9390e0::Get())) {
                if (actor->Function6c44f0(EnemyHealth_9390e0::kOtherKind) || mountTarget) {
                    targetKind = TargetKind9390e0::kOther;
                } else {
                    isShown = false;
                }
            } else {
                targetKind = TargetKind9390e0::kEnemy;
            }
            if (isShown) {
                if (mountTarget) {
                    targetChanged = target.handle != PlayerCharacter_9390e0::Get()->GetFlyingMountTarget().handle;
                    target = PlayerCharacter_9390e0::Get()->GetFlyingMountTarget();
                } else {
                    target = a_data->crosshairRef;
                    targetChanged = true;
                }
            }
        } else {
            if (targetKind == TargetKind9390e0::kOther) {
                ResetDisplay();
            }
            targetKind = TargetKind9390e0::kNone;
        }
    }
}
