// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PackageSchedule, Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PackageSchedule::Copy; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x4a5700 Obj4a5700::Function4a5700
// CI hash: 0x4a5700 ?Function4a5700@Obj4a5700@@QEAAXPEAUDataA4a5700@@@Z
// Adapted bodies: none.
#include "Obj4a5700.h"

void Obj4a5700::Function4a5700(DataA4a5700* a_arg1)
{
    if (a_arg1 != nullptr)
    {
        unk01 = a_arg1->unk01;
        unk00 = a_arg1->unk00;
        unk02 = a_arg1->unk02;
        unk03 = a_arg1->unk03;
        unk04 = a_arg1->unk04;
        unk08 = a_arg1->unk08;
    }
}
