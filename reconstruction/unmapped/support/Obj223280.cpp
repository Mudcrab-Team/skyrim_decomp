// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Date, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Date::operator=; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x223280 Obj223280::Function223280
// CI hash: 0x223280 ?Function223280@Obj223280@@QEAAAEAV1@PEAUDataA223280@@@Z
// Adapted bodies: none.
#include "Obj223280.h"

Obj223280& Obj223280::Function223280(DataA223280* a_arg1)
{
    unk00 = a_arg1->unk00;
    unk02 = a_arg1->unk02;
    return *this;
}
