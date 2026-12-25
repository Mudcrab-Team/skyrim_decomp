// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpNullAgent, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpNullAgent::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb3cb70 Objb3cb70::Objb3cb70
// CI hash: 0xb3cb70 ??0Objb3cb70@@QEAA@XZ
// Adapted bodies: none.
#include "Objb3cb70.h"

Objb3cb70::Objb3cb70()
{
    unk08 = 0x1FFFF;
    unk10 = 0;
}
