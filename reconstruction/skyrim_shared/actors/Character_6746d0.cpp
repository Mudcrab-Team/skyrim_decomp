// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6746d0 Character::Function6746d0
// CI hash: 0x6746d0 ?Function6746d0@Character@@QEAA_NXZ
// Adapted bodies: none
#include "Character_6746d0.h"

bool Character::Function6746d0()
{
    if (!currentProcess) {
        return false;
    }
    PackageView* package = currentProcess->Function6e9a80();
    if (!package) {
        return false;
    }
    std::int32_t index = package->unkD8;
    if (index == -1) {
        return false;
    }
    if (!(package->flags22 & 1) && kTable1420b7dc0[index][currentProcess->Function6e9ab0()] != 0xC) {
        return false;
    }
    return true;
}
