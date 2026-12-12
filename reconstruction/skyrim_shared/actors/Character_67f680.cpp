// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x67f680 Character::Function67f680
// CI hash: 0x67f680 ?Function67f680@Character@@QEAAPEAVPackageView@@XZ
// Adapted bodies: none
#include "Character_67f680.h"

PackageView* Character::Function67f680()
{
    if (currentProcess) {
        PackageView* package = currentProcess->unk20;
        if (package && package->Function49c4d0()) {
            return unk70.Function164cc0();
        }
        return package;
    }
    return nullptr;
}
