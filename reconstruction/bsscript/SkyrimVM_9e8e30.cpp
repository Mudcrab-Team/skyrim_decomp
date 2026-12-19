// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9e8e30 BSScript::PackObject<BGSProjectile>
// CI hash: 0x9e8e30 ??$PackObject@VBGSProjectile@@@BSScript@@YA?AVVariable@0@PEAVBGSProjectile@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: the compared body is the shared one in IVirtualMachine.h, adapted from CommonLibSSE-NG (MIT) as stated there.
#include "SkyrimVM_9e8e30.h"

template BSScript::Variable BSScript::PackObject<BGSProjectile>(BGSProjectile* a_src, BSScript::IVirtualMachine& a_vm);
