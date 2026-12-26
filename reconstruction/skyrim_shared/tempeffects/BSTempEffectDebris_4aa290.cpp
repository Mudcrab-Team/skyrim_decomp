// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4aa290 BSTempEffectDebris::BSTempEffectDebris
// CI hash: 0x4aa290 ??0BSTempEffectDebris@@QEAA@PEAVTESObjectCELL@@MPEBDPEAVTESObjectREFR@@AEBUNiPoint3@@333M_N4@Z
#include "BSTempEffectDebris_4aa290.h"

#include <cmath>

// Makes a debris effect that faces along a direction: the direction becomes a rotation without roll.
BSTempEffectDebris::BSTempEffectDebris(TESObjectCELL* a_cell, float a_lifetime, const char* a_fileName,
                                       TESObjectREFR* a_sourceRef, const NiPoint3& a_position, const NiPoint3& a_direction,
                                       const NiPoint3& a_linearVelocity, const NiPoint3& a_angularVelocity, float a_scale,
                                       bool a_useCache, bool a_addDebrisCount) :
    BSTempEffect(a_cell, a_lifetime),
    debrisFileName(a_fileName),
    useDebrisCounter(a_addDebrisCount),
    forceDelete(false)
{
    const float x = a_direction.x;
    const float y = a_direction.y;
    const float pitch = std::atan2f(a_direction.z, std::sqrtf(x * x + y * y));
    const float heading = std::atan2f(x, y);
    NiMatrix3   rotation;
    rotation.FromEulerAnglesXYZ_ede800(heading, 0.0f, -pitch);
    Init_4aaa60(a_sourceRef, a_position, rotation, a_linearVelocity, a_angularVelocity, a_scale, a_useCache);
}
