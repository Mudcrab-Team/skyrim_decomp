// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform, BSCoreServicesManager: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSPlatform::BSCoreServicesManager::BSCoreServicesManager; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0x1247980 Obj1247980::Function1247980
// CI hash: 0x1247980 ?Function1247980@Obj1247980@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Obj1247980.h"

Obj1247980& Obj1247980::Function1247980()
{
    unk00 = 0;
    unk08 = 0;
    unk10 = 0;
    unk18 = 0;
    return *this;
}
