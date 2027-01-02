// Source exposure: mixed (the pinned image listing; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PoseWorldToModel, a_numBones, a_worldFromModel, a_poseWorld, a_poseModel: GUESS(low); the names that hkbRagdollDriver_ac9dd0.h gives this function
// hkQsTransform: from hkReferencedObject_af3a50.h; PackedVector, g_ones19ba680, g_negHalf19ba520: from PackedVector_b4fba0.h; g_signBits1864da0, g_signBits18ea790, g_xyzMask: from FreeFunction_bee3c0.h; labelled there
#pragma once

#include <cstdint>

#include "../../../../reconstruction/bshavok/FreeFunction_bee3c0.h"

// Turns a pose in the world into one relative to the model.
// hkbRagdollDriver_ac9dd0.h declares it too, but with an hkQsTransform made of float arrays; this function works on whole vectors, and both types cannot be in one unit.
void PoseWorldToModel(std::int32_t a_numBones, const hkQsTransform& a_worldFromModel, const hkQsTransform* a_poseWorld, hkQsTransform* a_poseModel);  // compared: 0xbf1590
