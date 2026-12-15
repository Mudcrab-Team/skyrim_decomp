// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x496f30 TESPackage::Function496f30
// Adapted bodies: none
#include "TESPackage_496f30.h"

void TESPackage::Function496f30(bool a_set)
{
    if (a_set) {
        packData.packFlags |= kNeverRunRuntime;
        if (!TESDataHandler::singleton->IsFormIDCreated(formID)) {
            AddChange(0x40000000);
        }
    } else {
        packData.packFlags &= ~kNeverRunRuntime;
        if (!TESDataHandler::singleton->IsFormIDCreated(formID)) {
            RemoveChange(0x40000000);
        }
    }
}
