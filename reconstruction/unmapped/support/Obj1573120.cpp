// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharacterController, GetCharController: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkCharacterController::GetCharController; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0x1573120 Obj1573120::Function1573120
// CI hash: 0x1573120 ?Function1573120@Obj1573120@@QEAAX_K0@Z
// Adapted bodies: none.
#include "Obj1573120.h"

void Obj1573120::Function1573120(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    Callee158ed40(this, 3, a_arg1, a_arg2);
}
