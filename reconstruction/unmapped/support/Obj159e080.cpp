// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSysInfoSystemUtility, Destroy: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSSysInfoSystemUtility::Destroy; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0x159e080 Obj159e080::Function159e080
// CI hash: 0x159e080 ?Function159e080@Obj159e080@@QEAAXXZ
// Adapted bodies: none.
#include "Obj159e080.h"

void Obj159e080::Function159e080()
{
    unk08 = 0x14;
    Vfunc02();
}
