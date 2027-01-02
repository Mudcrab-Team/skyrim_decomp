// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80c820 CombatProjectileAimController::FinishLoadGame
// Adapted bodies: none
// CombatProjectileAimController::FinishLoadGame: GUESS(low)
#include "CombatProjectileAimController_80c820.h"

// Finds the node the projectile leaves from again, by the name that was saved. Everything needed was read before, so the buffer is not used.
void CombatProjectileAimController::FinishLoadGame(BGSLoadGameBuffer*)
{
    if (!IsEmpty(fireNodeName)) {
        const CombatActorLock attacker(GetAttackerRef());
        if (attacker.actor) {
            NiAVObject* const           root = attacker.actor->Get3D2();
            const NiPointer<NiAVObject> rootHold(root);
            if (root) {
                fireNode = root->GetObjectByName(fireNodeName);
            }
        }
    }
}
