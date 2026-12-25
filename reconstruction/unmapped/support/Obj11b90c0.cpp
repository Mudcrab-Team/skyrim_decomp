// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FindTriangleForLocationFilter, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address FindTriangleForLocationFilter::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11b90c0 Obj11b90c0::Function11b90c0
// CI hash: 0x11b90c0 ?Function11b90c0@Obj11b90c0@@QEAAPEAUMember0_11b90c0@@XZ
// Adapted bodies: none.
#include "Obj11b90c0.h"

Member0_11b90c0* Obj11b90c0::Function11b90c0()
{
    unk00 = &g_unk11b90c0_0;
    const auto value = &g_unk11b90c0_1;
    unk08 = value;
    g_unk11b90c0_2 = 0;
    return value;
}
