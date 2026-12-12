// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkgpConvexHull, getDimensions: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkgpConvexHull::getDimensions; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0x10f3230 Obj10f3230::Function10f3230
// CI hash: 0x10f3230 ?Function10f3230@Obj10f3230@@QEBAIXZ
// Adapted bodies: none.
#include "Obj10f3230.h"

std::uint32_t Obj10f3230::Function10f3230() const
{
    return unk10->unk1B8;
}
