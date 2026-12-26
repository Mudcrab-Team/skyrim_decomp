// Source exposure: mixed (CrashLogger PDB names; names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x67f620 Actor_67f620::CheckForCurrentAliasPackage
// CI hash: 0x67f620 ?CheckForCurrentAliasPackage@Actor_67f620@@QEAAPEAXXZ
// CrashLogger names 0x67f620 Actor::CheckForCurrentAliasPackage.
#include "Actor_67f620.h"

// Checks the actor's alias package when alive and the masked flagsC8 field differs from 0x800000.
void* Actor_67f620::CheckForCurrentAliasPackage()
{
    ExtraData_67f620* extra = &extra70;
    if (extra && !IsDead(true) && (extra70.flagsC8 & 0x1e00000u) != 0x800000u)
        return CheckAlias_67f620(extra, this);
    return nullptr;
}
