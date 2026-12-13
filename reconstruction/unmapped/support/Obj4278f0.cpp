// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrowProjectile, GetCurrentScene: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ArrowProjectile::GetCurrentScene; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x4278f0 Obj4278f0::Obj4278f0
// CI hash: 0x4278f0 ??0Obj4278f0@@QEAA@I@Z
// Adapted bodies: none.
#include "Obj4278f0.h"

Obj4278f0::Obj4278f0(std::uint32_t a_arg1)
{
    if (unk50 != nullptr)
    {
        unk50->Vfunc00(1);
    }
    unk50 = 0;
    Callee427820(this);
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x58);
    }
}
