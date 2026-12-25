// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PackageSchedule: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PackageSchedule::PackageSchedule; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x4a5680 Obj4a5680::Function4a5680
// CI hash: 0x4a5680 ?Function4a5680@Obj4a5680@@QEAAAEAV1@PEAUDataA4a5680@@@Z
// Adapted bodies: none.
#include "Obj4a5680.h"

Obj4a5680& Obj4a5680::Function4a5680(DataA4a5680* a_arg1)
{
    unk00 = a_arg1->unk00;
    unk01 = a_arg1->unk01;
    unk02 = a_arg1->unk02;
    unk03 = a_arg1->unk03;
    unk04 = a_arg1->unk04;
    unk08 = a_arg1->unk08;
    return *this;
}
