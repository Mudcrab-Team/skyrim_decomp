// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSWaterCollisionManager, bhkAutoWater, sub_1404C2230, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSWaterCollisionManager::bhkAutoWater::sub_1404C2230; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0x526720 Obj526720::Function526720
// CI hash: 0x526720 ?Function526720@Obj526720@@QEBAPEAUPtrA526720@@_K@Z
// Adapted bodies: none.
#include "Obj526720.h"

PtrA526720* Obj526720::Function526720(std::uint64_t a_arg1) const
{
    const auto value = unk10;
    value->unk168 = a_arg1;
    return value;
}
