// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, hkpWorld_b55a60.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb55a60 WorldView::RemoveConstraint
// CI hash: 0xb55a60 ?RemoveConstraint@WorldView@@QEAA?AUhkBool@@PEAVhkpConstraintInstance@@@Z
// Adapted bodies: none
#include "WorldView_b55a60.h"

// While the world is locked, the constraint waits in its queue, and the result is false.
hkBool WorldView::RemoveConstraint(hkpConstraintInstance* a_constraint)
{
    if (criticalOperationsLockCount) {
        RemoveConstraintOperation operation;
        operation.type = 10;
        operation.constraint = a_constraint;
        QueueOperation(operation);
        return false;
    }
    criticalOperationsLockCount++;
    if (a_constraint->GetType() == 1) {
        hkpEntity* entity = a_constraint->unk80;
        if (entity->world == this) {
            Functionb55e60(entity);
        }
    }
    a_constraint->AddReference();
    RemoveConstraintNow(a_constraint, 1);
    a_constraint->SetOwner(this);
    a_constraint->RemoveReference();
    UnlockCriticalOperations();
    return true;
}
