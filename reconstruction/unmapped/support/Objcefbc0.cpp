// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ControlMap, ResetControls: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ControlMap::ResetControls; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0xcefbc0 Objcefbc0::Functioncefbc0
// CI hash: 0xcefbc0 ?Functioncefbc0@Objcefbc0@@QEAAXXZ
// Adapted bodies: none.
#include "Objcefbc0.h"

void Objcefbc0::Functioncefbc0()
{
    unk120 = 0xFFFFFFFF;
    unk124 = 0x80000000;
}
