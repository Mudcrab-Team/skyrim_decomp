// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x67f5b0 Character::Function67f5b0
// CI hash: 0x67f5b0 ?Function67f5b0@Character@@QEAAPEAVPackageView@@XZ
// Adapted bodies: none
#include "Character_67f5b0.h"

PackageView* Character::Function67f5b0()
{
    if (currentProcess) {
        PackageView* package = currentProcess->unk20;
        if (package && !package->Function49c4d0()) {
            return package;
        }
        return unk70.Function164cc0();
    }
    return nullptr;
}
