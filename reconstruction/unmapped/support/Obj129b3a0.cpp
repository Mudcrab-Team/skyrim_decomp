// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// std, _Ref_count_BSPlatform__BSReleaseNote___dtor, Ref, count, BSPlatform, BSReleaseNote, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address std::_Ref_count_BSPlatform__BSReleaseNote___dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x129b3a0 Obj129b3a0::Function129b3a0
// CI hash: 0x129b3a0 ?Function129b3a0@Obj129b3a0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj129b3a0.h"

void Obj129b3a0::Function129b3a0()
{
    if (unk10 != nullptr)
    {
        Callee129a4c0(unk10, 1);
        return;
    }
}
