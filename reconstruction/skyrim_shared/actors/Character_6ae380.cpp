// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6ae380 Character::Function6ae380
// CI hash: 0x6ae380 ?Function6ae380@Character@@QEAA_NHPEAX@Z
// Adapted bodies: none
#include "Character_6ae380.h"

bool Character::Function6ae380(std::int32_t a_index, void* a_arg)
{
    if (race) {
        BGSMovementType* type = race->GetMovementType(a_index);
        if (type && Function6ae3e0(type, a_arg)) {
            return true;
        }
    }
    return false;
}
