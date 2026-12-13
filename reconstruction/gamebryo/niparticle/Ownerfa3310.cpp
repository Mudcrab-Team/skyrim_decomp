// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiParticleMeshesData_f153b0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xf153b0 (gamebryo/niparticle/NiParticleMeshesData_f153b0): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMeshPSysData, IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address NiMeshPSysData::IsEqual; this unit is a near-copy of a matched function and keeps its
// placeholder class and code, so where CrashLogger's prototype or size differs, the function is followed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none.
// 0xfa3310 Ownerfa3310::Functionfa3310
// CI hash: 0xfa3310 ?Functionfa3310@Ownerfa3310@@QEAA_NPEAVNiObject@@@Z
#include "Ownerfa3310.h"

// True when the base data and the stored mesh both compare equal.
bool Ownerfa3310::Functionfa3310(NiObject* a_object)
{
    auto* other = reinterpret_cast<Ownerfa3310*>(a_object);
    if (BaseIsEqual(this, a_object) && mesh90->IsEqualMesh(other->mesh90)) {
        return true;
    }
    return false;
}
