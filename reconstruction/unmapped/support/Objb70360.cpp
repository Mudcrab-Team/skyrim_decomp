// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBridgeConstraintAtom, init: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpBridgeConstraintAtom::init; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb70360 Objb70360::Functionb70360
// CI hash: 0xb70360 ?Functionb70360@Objb70360@@QEAAPEAUMember0_b70360@@_K@Z
// Adapted bodies: none.
#include "Objb70360.h"

Member0_b70360* Objb70360::Functionb70360(std::uint64_t a_arg1)
{
    const auto value = &g_unkb70360_0;
    unk10 = a_arg1;
    unk08 = value;
    return value;
}
