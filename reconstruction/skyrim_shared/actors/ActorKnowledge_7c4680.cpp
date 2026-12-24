// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c4680 ActorKnowledge::Function7c4680
// CI hash: 0x7c4680 ?Function7c4680@ActorKnowledge@@QEAA?AW4FIGHT_REACTION@@XZ
// Adapted bodies: none
#include "ActorKnowledge_7c4680.h"

// Works out anew how the owner's factions react to the target, and returns it.
FIGHT_REACTION ActorKnowledge::Function7c4680()
{
    factionFightReaction = FIGHT_REACTION::kNeutral;
    const RefrPointer18ff80 ownerRef(owner);
    if (ownerRef) {
        const RefrPointer18ff80 targetRef(target);
        factionFightReaction = Function69cad0(ownerRef.get(), targetRef.get(), false);
    }
    return factionFightReaction;
}
