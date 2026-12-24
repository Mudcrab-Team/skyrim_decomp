// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkpWorld_b55a60.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb5ea10 WorldView::RemoveConstraintNow
// CI hash: 0xb5ea10 ?RemoveConstraintNow@WorldView@@QEAAXPEAVhkpConstraintInstance@@H@Z
// Adapted bodies: none
#include "WorldView_b5ea10.h"

// Tells the listeners, then hands the constraint to an island.
void WorldView::RemoveConstraintNow(hkpConstraintInstance* a_constraint, std::int32_t a_fireCallbacks)
{
    ConstraintData* data = a_constraint->data;
    data->unkBits31 = 1;
    if (criticalOperationsLockCount) {
        if (a_fireCallbacks) {
            if (numConstraintListeners) {
                FireConstraintAdded(this, a_constraint);
            }
            FireConstraintAdded(a_constraint);
        }
        RemoveConstraintFromIsland(a_constraint);
    } else {
        criticalOperationsLockCount++;
        if (a_fireCallbacks) {
            if (numConstraintListeners) {
                FireConstraintAdded(this, a_constraint);
            }
            FireConstraintAdded(a_constraint);
        }
        RemoveConstraintFromIsland(a_constraint);
        UnlockCriticalOperations();
    }
}
