// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementLargeDelta, IdleSelectionData, Clear, void: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementLargeDelta::IdleSelectionData::Clear(void); the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0x11018d0 Obj11018d0::Function11018d0
// CI hash: 0x11018d0 ?Function11018d0@Obj11018d0@@QEAAIXZ
// Adapted bodies: none.
#include "Obj11018d0.h"

std::uint32_t Obj11018d0::Function11018d0()
{
    unk00 = 0;
    unk08 = 0;
    return 0;
}
