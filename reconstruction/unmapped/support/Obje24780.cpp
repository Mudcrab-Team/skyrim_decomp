// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, GFx, PathAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::GFx::PathAllocator::PathAllocator; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0xe24780 Obje24780::Functione24780
// CI hash: 0xe24780 ?Functione24780@Obje24780@@QEAAAEAV1@G@Z
// Adapted bodies: none.
#include "Obje24780.h"

Obje24780& Obje24780::Functione24780(std::uint16_t a_arg1)
{
    unk12 = a_arg1;
    unk00 = 0;
    unk08 = 0;
    unk10 = 0;
    return *this;
}
