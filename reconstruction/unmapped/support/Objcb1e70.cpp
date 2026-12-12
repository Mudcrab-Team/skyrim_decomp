// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaNURBS, Point, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkaNURBS::Point::operator=; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0xcb1e70 Objcb1e70::Functioncb1e70
// CI hash: 0xcb1e70 ?Functioncb1e70@Objcb1e70@@QEAAAEAV1@PEAUDataAcb1e70@@@Z
// Adapted bodies: none.
#include "Objcb1e70.h"

Objcb1e70& Objcb1e70::Functioncb1e70(DataAcb1e70* a_arg1)
{
    unk00 = a_arg1->unk00;
    unk04 = a_arg1->unk04;
    unk08 = a_arg1->unk08;
    unk0C = a_arg1->unk0C;
    return *this;
}
