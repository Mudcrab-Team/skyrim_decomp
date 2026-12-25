// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, Render, Text, Highlighter: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::Render::Text::Highlighter::Highlighter; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0xe75ec0 Obje75ec0::Functione75ec0
// CI hash: 0xe75ec0 ?Functione75ec0@Obje75ec0@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Obje75ec0.h"

Obje75ec0& Obje75ec0::Functione75ec0()
{
    unk00 = 0;
    unk08 = 0;
    unk10 = 0;
    unk18 = 0;
    unk20 = 0;
    unk28 = 0;
    unk30 = 0;
    return *this;
}
