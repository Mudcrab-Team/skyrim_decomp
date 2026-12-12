// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace, SetFactionPCAnEnemy, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address `anonymous_namespace'::SetFactionPCAnEnemy; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x216a20 Obj216a20::Function216a20
// CI hash: 0x216a20 ?Function216a20@Obj216a20@@QEAAX_K0E@Z
// Adapted bodies: none.
#include "Obj216a20.h"

void Obj216a20::Function216a20(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint8_t a_arg3)
{
    unk00 = a_arg2;
    Callee216a40(this, a_arg1, a_arg3);
}
