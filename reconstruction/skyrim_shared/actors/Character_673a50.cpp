// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x673a50 Character::Function673a50
// CI hash: 0x673a50 ?Function673a50@Character@@QEAA_NXZ
// Adapted bodies: none
#include "Character_673a50.h"

bool Character::Function673a50()
{
    bool result = true;
    float limit = GetValue421400(0x32);
    if (currentProcess) {
        if (limit > currentProcess->Function6f5220()) {
            result = false;
        }
    }
    return result;
}
