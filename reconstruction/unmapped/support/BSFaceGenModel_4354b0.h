// Source exposure: mixed (the pinned image listing; community declarations; the included unmapped/support/BSFaceGenModel_435600.h and skyrim_shared/forms/TESModelPath.h, labelled there).
// Code origin: adapted from the body of BSFaceGenModel::ApplyRaceMorph in the merged BSFaceGenModel_435600.cpp; the two tests are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSFaceGenModel::ApplyMorphIfUsable, from BSFaceGenModel::ApplyRaceMorph of the merged unmapped/support/BSFaceGenModel_435600.cpp
// TESModelTri: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the only caller, at 0x432ca0, passes one, read from the pinned image listing; the merged skyrim_shared/facegen/BSFaceGenManager_432a20.h has it in the same place of ApplyRaceMorph
// AcquireFaceGenEntry, a_path, a_outEntry, a_key: GUESS(low); the merged BSFaceGenModel_435600.h declares the function at 0x427f00 as FaceGenCache::AcquireEntry; the first argument is the file name that TESModel::GetModel returns
// BSFaceGenModel::ApplyMorphIfUsable, name, a_morphName, a_morphModel, a_holder, a_weight, result, entry, key, morph: GUESS(low)
// BSFaceGenModel, BSFaceGenModel::CloneMesh4352c0, FaceGenMeshHolder, FaceGenEntryPtr, FaceGenLookupKey, FaceGenMorphData, ApplyMorph, ptr, mesh, modelData10, morphData20, morphData58, vertexCount, vertexCount15A, flag4, flag5: from unmapped/support/BSFaceGenModel_435600.h, labelled there
// TESModelPath, GetModel, model: from skyrim_shared/forms/TESModelPath.h and the header it includes, labelled there
// BSFixedString, HasValue: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstdint>

#include "BSFaceGenModel_435600.h"
#include "skyrim_shared/forms/TESModelPath.h"

// The file with the morphs of a model.
// RULE-EXCEPTION: R1, the merged BSFaceGenManager_432a20.h has the whole class, but declares BSFaceGenModel too, so it cannot stand beside BSFaceGenModel_435600.h.
class TESModelTri : public TESModelPath
{
};
static_assert(sizeof(TESModelTri) == 0x28, "TESModelTri size");

// Hands out the morph data of a file for one number of vertices. The result is zero when there is some.
std::uint32_t AcquireFaceGenEntry(const char* a_path, FaceGenEntryPtr* a_outEntry, const FaceGenLookupKey* a_key);  // callee at 0x427f00
