// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7dcf0 hkpSimpleConstraintContactMgr::AddConstraintToWorld
// CI hash: 0xb7dcf0 ?AddConstraintToWorld@hkpSimpleConstraintContactMgr@@UEAAXPEAVhkpConstraintInstance@@MAEAUhkpConstraintInfo@@@Z
// Adapted bodies: none.
#include "hkpSimpleConstraintContactMgr_b7dcf0.h"

// Only a pair with a body that can move needs its contacts solved.
void hkpSimpleConstraintContactMgr::AddConstraintToWorld(hkpConstraintInstance* a_constraint, float a_arg2, hkpConstraintInfo& a_info)
{
    hkpEntity* entityA = a_constraint->entityA;
    hkpWorld*  world = entityA->world;
    if (a_constraint->flags & 8) {
        return;
    }
    hkpEntity* entityB = a_constraint->entityB;
    if (entityA->IsFixedOrKeyframed() && entityB->IsFixedOrKeyframed()) {
        return;
    }
    world->Functionb6f2f0(a_constraint, a_arg2, a_info);
}
