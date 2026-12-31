// Source exposure: mixed (the pinned image listing; the included unmapped/support/BSFaceGenModel_435600.h and bscore/FixedStrings_1544f0.h, community declarations among them, labelled there).
// Code origin: adapted from the body of BSFaceGenModel::ApplyRaceMorph in the merged BSFaceGenModel_435600.cpp; the two tests are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSFaceGenModel::ApplyMorphIfUsable, from BSFaceGenModel::ApplyRaceMorph of the merged unmapped/support/BSFaceGenModel_435600.cpp
// FaceGenMorphSource4354b0: GUESS(low) STANDIN; the class is not identified; it is a provider that has a name
// BSFaceGenModel::ApplyMorphIfUsable, name, a_morphName, a_source, a_holder, a_weight, result, entry, key, morph: GUESS(low)
// BSFaceGenModel, BSFaceGenModel::CanMorph4352c0, FaceGenProvider, FaceGenMeshHolder, FaceGenEntryPtr, FaceGenLookupKey, FaceGenMorphData, ApplyMorph, AcquireEntry, GetCache, ptr, mesh, modelData10, morphData20, morphData58, vertexCount, vertexCount15A, flag4, flag5: from unmapped/support/BSFaceGenModel_435600.h, labelled there
// BSFixedString, length: from bscore/FixedStrings_1544f0.h, labelled there
#pragma once

#include "../../bscore/FixedStrings_1544f0.h"
#include "BSFaceGenModel_435600.h"

// A provider of cached entries that has a name.
struct FaceGenMorphSource4354b0 : public FaceGenProvider
{
    BSFixedString name;  // 08
};
