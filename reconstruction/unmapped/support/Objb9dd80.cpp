// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpCharacterProxy, sub_140ABF790, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpCharacterProxy::sub_140ABF790; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb9dd80 Objb9dd80::Functionb9dd80
// CI hash: 0xb9dd80 ?Functionb9dd80@Objb9dd80@@QEBA_KXZ
// Adapted bodies: none.
#include "Objb9dd80.h"

std::uint64_t Objb9dd80::Functionb9dd80() const
{
    return unk80->unk30 + 0x30;
}
