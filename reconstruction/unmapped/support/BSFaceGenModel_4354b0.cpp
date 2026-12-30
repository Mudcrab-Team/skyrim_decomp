// Source exposure: mixed (the pinned image listing; the included unmapped/support/BSFaceGenModel_435600.h and bscore/FixedStrings_1544f0.h, community declarations among them, labelled there).
// Code origin: adapted from the body of BSFaceGenModel::ApplyRaceMorph in the merged BSFaceGenModel_435600.cpp; the two tests are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSFaceGenModel::ApplyMorphIfUsable, from BSFaceGenModel::ApplyRaceMorph of the merged unmapped/support/BSFaceGenModel_435600.cpp
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4354b0 BSFaceGenModel::ApplyMorphIfUsable
// CI hash: 0x4354b0 ?ApplyMorphIfUsable@BSFaceGenModel@@QEAA_NPEBDPEAUFaceGenMorphSource4354b0@@PEAUFaceGenMeshHolder@@M@Z
#include "BSFaceGenModel_4354b0.h"

// Applies the named morph of the cached entry to the mesh and says whether it took effect. It does nothing when the mesh
// cannot take a morph or the source has no name.
bool BSFaceGenModel::ApplyMorphIfUsable(const char* a_morphName, FaceGenMorphSource4354b0* a_source,
    FaceGenMeshHolder* a_holder, float a_weight)
{
    if (!CanMorph4352c0(a_holder) || !a_source->name.length()) {
        return false;
    }

    bool result = false;
    FaceGenEntryPtr entry;

    FaceGenLookupKey key;
    key.vertexCount = a_holder->mesh->vertexCount15A;
    key.flag4 = false;
    key.flag5 = false;

    if (a_source->GetCache()->AcquireEntry(&entry, &key) == 0u) {
        modelData10->morphData20 = entry.ptr->morphData58;
        FaceGenMorphData* morph = entry.ptr->morphData58;
        result = morph->ApplyMorph(a_morphName, a_holder->mesh, a_weight, true);
    }

    return result;
}
