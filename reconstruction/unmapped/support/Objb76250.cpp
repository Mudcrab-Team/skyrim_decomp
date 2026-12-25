// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpBreakableConstraintData, sub_140A97C60, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpBreakableConstraintData::sub_140A97C60; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0xb76250 Objb76250::Functionb76250
// CI hash: 0xb76250 ?Functionb76250@Objb76250@@QEAAX_K0@Z
// Adapted bodies: none.
#include "Objb76250.h"

void Objb76250::Functionb76250(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    Calleec228b0(a_arg1, a_arg2, 0, 8);
}
