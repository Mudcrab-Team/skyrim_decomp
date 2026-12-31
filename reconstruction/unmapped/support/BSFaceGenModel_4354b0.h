// Source exposure: mixed (the pinned image listing; the included unmapped/support/BSFaceGenModel_435600.h and skyrim_shared/forms/BGSHeadPart_38ff30.h, community declarations among them, labelled there).
// Code origin: adapted from the body of BSFaceGenModel::ApplyRaceMorph in the merged BSFaceGenModel_435600.cpp; the two tests are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSFaceGenModel::ApplyMorphIfUsable, from BSFaceGenModel::ApplyRaceMorph of the merged unmapped/support/BSFaceGenModel_435600.cpp
// AcquireFaceGenEntry, a_path, a_outEntry, a_key: GUESS(low); the merged BSFaceGenModel_435600.h declares the function at 0x427f00 as FaceGenCache::AcquireEntry; the first argument is the file name that TESModel::GetModel returns
// BSFaceGenModel::ApplyMorphIfUsable, a_morphName, a_morphModel, a_holder, a_weight, result, entry, key, morph: GUESS(low)
// BSFaceGenModel, BSFaceGenModel::CloneMesh4352c0, FaceGenMeshHolder, FaceGenEntryPtr, FaceGenLookupKey, FaceGenMorphData, ApplyMorph, ptr, mesh, modelData10, morphData20, morphData58, vertexCount, vertexCount15A, flag4, flag5: from unmapped/support/BSFaceGenModel_435600.h, labelled there
// TESModelTri, GetModel, model: from skyrim_shared/forms/BGSHeadPart_38ff30.h and skyrim_shared/forms/ConcreteFormFactory_320d70.h, labelled there; the only caller, at 0x432ca0, passes the first of the morph models of a BGSHeadPart
// BSFixedString, HasValue: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstdint>

#include "BSFaceGenModel_435600.h"
#include "skyrim_shared/forms/BGSHeadPart_38ff30.h"

// Hands out the morph data of a file for one number of vertices. The result is zero when there is some.
std::uint32_t AcquireFaceGenEntry(const char* a_path, FaceGenEntryPtr* a_outEntry, const FaceGenLookupKey* a_key);  // callee at 0x427f00
