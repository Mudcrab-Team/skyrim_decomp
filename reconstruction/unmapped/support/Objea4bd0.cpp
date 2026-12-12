// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _libpadResetIdentity, libpadResetIdentity: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address _libpadResetIdentity; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0xea4bd0 Objea4bd0::Functionea4bd0
// CI hash: 0xea4bd0 ?Functionea4bd0@Objea4bd0@@QEAAIXZ
// Adapted bodies: none.
#include "Objea4bd0.h"

std::uint32_t Objea4bd0::Functionea4bd0()
{
    unk0C = 0x3F800000;
    unk00 = 0;
    unk08 = 0;
    return 0;
}
