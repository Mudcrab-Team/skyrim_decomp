// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaMirroredSkeleton, mirrorExtractedMotion: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkaMirroredSkeleton::mirrorExtractedMotion; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0xbfbf60 Objbfbf60::Functionbfbf60
// CI hash: 0xbfbf60 ?Functionbfbf60@Objbfbf60@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objbfbf60.h"

void Objbfbf60::Functionbfbf60(std::uint64_t a_arg1)
{
    Calleebfbf80(this, a_arg1, 0, 1);
}
