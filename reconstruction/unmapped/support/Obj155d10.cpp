// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContainerItemExtra: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ContainerItemExtra::ContainerItemExtra; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0x155d10 Obj155d10::Function155d10
// CI hash: 0x155d10 ?Function155d10@Obj155d10@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Obj155d10.h"

Obj155d10& Obj155d10::Function155d10()
{
    unk10 = 0x3F800000;
    unk00 = 0;
    unk08 = 0;
    return *this;
}
