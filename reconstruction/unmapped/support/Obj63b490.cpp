// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager, SpecifyPools: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MemoryManager::SpecifyPools; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0x63b490 Obj63b490::Function63b490
// CI hash: 0x63b490 ?Function63b490@Obj63b490@@QEAAXXZ
// Adapted bodies: none.
#include "Obj63b490.h"

void Obj63b490::Function63b490()
{
    Calleecde040(this, 0x40000000, 0x400000);
}
