// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x67f510 Character::Function67f510
// CI hash: 0x67f510 ?Function67f510@Character@@QEAAXPEAVRefTarget@@@Z
// Adapted bodies: none
#include "Character_67f510.h"

void Character::Function67f510(RefTarget* a_target)
{
    if (currentProcess) {
        RefHandle handle;
        if (a_target && (a_target->unk28 & 0x3FF) == 0) {
            handle.value = kNullHandle;
        } else {
            CreateRefHandle17e640(handle, a_target);
        }
        currentProcess->Function6e9750(this, &handle);
    }
}
