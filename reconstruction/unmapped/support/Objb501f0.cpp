// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpUnaryAction, Func6_140A71930, Func6: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpUnaryAction::Func6_140A71930; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb501f0 Objb501f0::Functionb501f0
// CI hash: 0xb501f0 ?Functionb501f0@Objb501f0@@QEAAPEAXXZ
// Adapted bodies: none.
#include "Objb501f0.h"

void* Objb501f0::Functionb501f0()
{
    if (unk10 != nullptr)
    {
        return Calleeb55e60(unk10, this);
    }
    return unk10;
}
