// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbDefaultRaycastInterface, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbDefaultRaycastInterface::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb2a650 Objb2a650::Objb2a650
// CI hash: 0xb2a650 ??0Objb2a650@@QEAA@_K@Z
// Adapted bodies: none.
#include "Objb2a650.h"

Objb2a650::Objb2a650(std::uint64_t a_arg1)
{
    unk08 = 0x1FFFF;
    unk10 = &g_unkb2a650_0;
    unk18 = a_arg1;
    unk20 = 0;
}
