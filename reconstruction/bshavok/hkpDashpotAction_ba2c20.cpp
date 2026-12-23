// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba2c20 hkpDashpotAction::Clone
// CI hash: 0xba2c20 ?Clone@hkpDashpotAction@@UEBAPEAVhkpAction@@AEBU?$hkArray@PEAVhkpEntity@@@@AEBU?$hkArray@PEAVhkpPhantom@@@@@Z
// Adapted bodies: none.
#include "hkpDashpotAction_ba2c20.h"

// The same action for other bodies; null when the number of bodies does not fit.
hkpAction* hkpDashpotAction::Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const
{
    if (a_newEntities._size != 2) {
        return nullptr;
    }
    if (a_newPhantoms._size != 0) {
        return nullptr;
    }
    auto* action = new hkpDashpotAction(reinterpret_cast<hkpRigidBody*>(a_newEntities._data[0]), reinterpret_cast<hkpRigidBody*>(a_newEntities._data[1]), userData);
    action->unk40 = unk40;
    action->unk50 = unk50;
    action->unk60 = unk60;
    action->unk64 = unk64;
    action->unk70 = unk70;
    return action;
}
