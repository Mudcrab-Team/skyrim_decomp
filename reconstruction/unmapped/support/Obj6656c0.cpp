// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SceneGraph, sub_1405C0090, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address SceneGraph::sub_1405C0090; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0x6656c0 Obj6656c0::Function6656c0
// CI hash: 0x6656c0 ?Function6656c0@Obj6656c0@@QEAAIPEAUDataA6656c0@@@Z
// Adapted bodies: none.
#include "Obj6656c0.h"

std::uint32_t Obj6656c0::Function6656c0(DataA6656c0* a_arg1)
{
    unk148 = 1;
    const auto value = a_arg1->unk00;
    unk140 = value;
    return value;
}
