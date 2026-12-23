// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba3380 hkpReorientAction::Clone
// CI hash: 0xba3380 ?Clone@hkpReorientAction@@UEBAPEAVhkpAction@@AEBU?$hkArray@PEAVhkpEntity@@@@AEBU?$hkArray@PEAVhkpPhantom@@@@@Z
// Adapted bodies: none.
#include "hkpReorientAction_ba3380.h"

// The same action for other bodies; null when the number of bodies does not fit.
hkpAction* hkpReorientAction::Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const
{
    if (a_newEntities._size != 1) {
        return nullptr;
    }
    if (a_newPhantoms._size != 0) {
        return nullptr;
    }
    auto* action = new hkpReorientAction(reinterpret_cast<hkpRigidBody*>(a_newEntities._data[0]), unk40, unk50, unk60, unk64);
    action->userData = userData;
    return action;
}
