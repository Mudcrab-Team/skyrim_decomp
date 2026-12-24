// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMotionState::sweptTransform, hkMotionState::deltaAngle, hkMotionState::objectRadius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMotionState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// SetFromQuaternion, columns, SweptTransform, InitSweptTransform, unk00, InitMotionState, rotation, translation: GUESS(low); offsets and sizes are from the listing
// Rotation: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct Rotation
{
    void SetFromQuaternion(const hkVector4& a_quaternion);  // callee at 0xaa3f40

    hkVector4 columns[3];  // 00
};

struct SweptTransform
{
    void InitSweptTransform(const hkVector4& a_position, const hkVector4& a_rotation);  // callee at 0xc02320

    hkVector4 unk00[5];  // 00
};

// Where a body is and how it moves during a step.
struct hkMotionState
{
    void InitMotionState(const hkVector4& a_position, const hkVector4& a_rotation);

    Rotation       rotation;        // 00
    hkVector4      translation;     // 30
    SweptTransform sweptTransform;  // 40
    hkVector4      deltaAngle;      // 90
    float          objectRadius;    // A0
};
