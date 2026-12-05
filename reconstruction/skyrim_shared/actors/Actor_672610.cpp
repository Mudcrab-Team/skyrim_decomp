// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x672610 Actor::sub_1405CF640
// CI hash: 0x672610 ?Function672610@Actor@@QEAAPEAUVec3@@XZ
// Adapted bodies: none
#include "Actor_672610.h"

Vec3* Actor::Function672610()
{
    if (flagBlock.Function6e1530(0x400) && Function2f5860() != kDisabledValue) {
        if (currentProcess) {
            return currentProcess->Function6f6420(this);
        }
    }
    return &position;
}
