// Source exposure: mixed (the pinned image listing; community declarations; the included unmapped/support/BSFaceGenModel_435600.h and skyrim_shared/forms/TESModelPath.h, labelled there).
// Code origin: adapted from the body of BSFaceGenModel::ApplyRaceMorph in the merged BSFaceGenModel_435600.cpp; the two tests are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSFaceGenModel::ApplyMorphIfUsable, from BSFaceGenModel::ApplyRaceMorph of the merged unmapped/support/BSFaceGenModel_435600.cpp
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4354b0 BSFaceGenModel::ApplyMorphIfUsable
// CI hash: 0x4354b0 ?ApplyMorphIfUsable@BSFaceGenModel@@QEAA_NPEBDPEAVTESModelTri@@PEAUFaceGenMeshHolder@@M@Z
#include "BSFaceGenModel_4354b0.h"

// Puts a copy of the model's mesh into the holder. When that is done and the morph model names a file, looks up morph data for the mesh
// vertex count, attaches it to the model data and applies the named morph to the copy. Says whether the morph took effect.
bool BSFaceGenModel::ApplyMorphIfUsable(const char* a_morphName, TESModelTri* a_morphModel,
    FaceGenMeshHolder* a_holder, float a_weight)
{
    if (!CloneMesh4352c0(a_holder) || !a_morphModel->model.HasValue()) {
        return false;
    }

    bool result = false;
    FaceGenEntryPtr entry;

    FaceGenLookupKey key;
    key.vertexCount = a_holder->mesh->vertexCount15A;
    key.flag4 = false;
    key.flag5 = false;

    if (AcquireFaceGenEntry(a_morphModel->GetModel(), &entry, &key) == 0u) {
        modelData10->morphData20 = entry.ptr->morphData58;
        FaceGenMorphData* morph = entry.ptr->morphData58;
        result = morph->ApplyMorph(a_morphName, a_holder->mesh, a_weight, true);
    }

    return result;
}
