// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapBlock, Init: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address HeapBlock::Init; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0xced290 Objced290::Functionced290
// CI hash: 0xced290 ?Functionced290@Objced290@@QEAAI_K@Z
// Adapted bodies: none.
#include "Objced290.h"

std::uint32_t Objced290::Functionced290(std::uint64_t a_arg1)
{
    unk00 = a_arg1;
    unk10 = 0;
    unk18 = 0;
    unk08 = 0;
    return 0;
}
