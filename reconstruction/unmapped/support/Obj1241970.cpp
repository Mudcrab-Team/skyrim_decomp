// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GroundPathPathingNodeGenerator, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GroundPathPathingNodeGenerator::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1241970 Obj1241970::Obj1241970
// CI hash: 0x1241970 ??0Obj1241970@@QEAA@PEAUDataA1241970@@_K1@Z
// Adapted bodies: none.
#include "Obj1241970.h"

Obj1241970::Obj1241970(DataA1241970* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    unk08 = a_arg3;
    unk10 = a_arg2;
    unk18 = a_arg1->unkC0;
    unk1C = a_arg1->unkC4;
}
