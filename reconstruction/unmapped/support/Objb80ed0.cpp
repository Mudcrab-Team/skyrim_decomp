// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpWorldExtension, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpWorldExtension::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb80ed0 Objb80ed0::Objb80ed0
// CI hash: 0xb80ed0 ??0Objb80ed0@@QEAA@I@Z
// Adapted bodies: none.
#include "Objb80ed0.h"

Objb80ed0::Objb80ed0(std::uint32_t a_arg1)
{
    unk08 = 0x1FFFF;
    unk10 = 0;
    unk1C = 0;
    unk18 = a_arg1;
}
