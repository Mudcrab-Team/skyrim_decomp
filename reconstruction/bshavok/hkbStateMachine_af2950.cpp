// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaf2950 hkbStateMachine::Deactivate
// CI hash: 0xaf2950 ?Deactivate@hkbStateMachine@@UEAAXAEBVhkbContext@@@Z
// Adapted bodies: none.
#include "hkbStateMachine_af2950.h"

// Ends what is still going on.
void hkbStateMachine::Deactivate(const hkbContext& a_context)
{
    if (isActive) {
        Functionaf7730(numActiveTransitions - 1, a_context);
        nestedStates = 0;
        Functionaf9570(a_context);
        // Room for none: these two never do anything, but the original tests for them.
        ReserveExactly(transitionFlags, 0);
        ReserveExactly(wildcardTransitionFlags, 0);
        isActive = false;
    }
}
