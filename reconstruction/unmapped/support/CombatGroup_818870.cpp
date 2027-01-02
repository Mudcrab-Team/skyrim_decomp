// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_818870.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x818870 CombatGroup::Function818870
// Adapted bodies: none
// guard, i, handle, member: GUESS(low)
#include "CombatGroup_818870.h"

// Adds an actor as a target of the combat group if not already present and allowed, notifies the
// combat manager, and registers detection tracking on each fully processed group member.
bool CombatGroup::Function818870(Actor* a_actor)
{
    if (!a_actor) {
        return false;
    }
    {
        BSReadLockGuard guard(lock);
        if (Function818c50(a_actor)) {
            return true;
        }
        if (!Function818d90(a_actor)) {
            return false;
        }
        if (Function8192f0(a_actor)) {
            return false;
        }
    }
    BSWriteLockGuard guard(lock);
    targets.AddUnchecked(CombatTarget(a_actor, g_stealthPoints20a37f0 - 1.0f));
    g_combatManager3254a78->Function852960(this, a_actor);
    for (std::uint32_t i = 0; i < members.QSize(); ++i) {
        ActorHandle       handle = members[i].memberHandle;
        const ActorRefPtr member(handle);
        if (member && member->Function6af250() == 0) {
            static_cast<Actor_818870*>(member.get())->Function6a2350(a_actor, detectionListener, 3);
        }
    }
    return true;
}
