// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf153b0 NiParticleMeshesData::IsEqual
// Adapted bodies: none.
#include "NiParticleMeshesData_f153b0.h"

// True when the base data and the stored mesh both compare equal.
bool NiParticleMeshesData::IsEqual(NiObject* a_object)
{
    auto* other = reinterpret_cast<NiParticleMeshesData*>(a_object);
    if (BaseIsEqual(this, a_object) && mesh90->IsEqualMesh(other->mesh90)) {
        return true;
    }
    return false;
}
