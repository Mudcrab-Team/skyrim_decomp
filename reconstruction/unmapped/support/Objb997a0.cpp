// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpCharacterRigidBody, sub_140ABB1B0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpCharacterRigidBody::sub_140ABB1B0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb997a0 Objb997a0::Functionb997a0
// CI hash: 0xb997a0 ?Functionb997a0@Objb997a0@@QEBA_KXZ
// Adapted bodies: none.
#include "Objb997a0.h"

std::uint64_t Objb997a0::Functionb997a0() const
{
    return unk20 + 0x230;
}
