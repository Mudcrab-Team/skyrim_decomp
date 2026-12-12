// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ControlMap, GetControlsState: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ControlMap::GetControlsState; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0xcefb80 Objcefb80::Functioncefb80
// CI hash: 0xcefb80 ?Functioncefb80@Objcefb80@@QEBAIPEAUDataAcefb80@@PEAUDataBcefb80@@@Z
// Adapted bodies: none.
#include "Objcefb80.h"

std::uint32_t Objcefb80::Functioncefb80(DataAcefb80* a_arg1, DataBcefb80* a_arg2) const
{
    a_arg1->unk00 = unk120;
    const auto value = unk124;
    a_arg2->unk00 = value;
    return value;
}
