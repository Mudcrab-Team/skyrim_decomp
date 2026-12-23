// Source exposure: mixed (the merged BSFaceGenAnimationData_423ae0.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x426b60 BSFaceGenAnimationData_426b60::`scalar deleting destructor'
// CI hash: 0x426b60 ??_GBSFaceGenAnimationData_426b60@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSFaceGenAnimationData_426b60.h"

// Does its own cleanup, then destroys the twelve keyframes; the compared function also frees the object when asked to.
BSFaceGenAnimationData_426b60::~BSFaceGenAnimationData_426b60()
{
    Function4249c0();
    unk228->Function246fe0();
}
