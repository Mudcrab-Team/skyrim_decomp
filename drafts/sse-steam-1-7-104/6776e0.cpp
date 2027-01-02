// Near miss: 97.86% | layout-unknown
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6776e0 Character::Function6776e0
// Adapted bodies: none.
#include "include/6776e0/Character_6776e0.h"

void Character::Function6776e0()
{
    if (!currentProcess) {
        return;
    }
    bhkCharacterController* controller = currentProcess->GetCharacterController_14067BDF0();
    if (!controller) {
        return;
    }
    if ((controller->flags & 0x6000000u) == 0) {
        return;
    }

    NiPoint3 point = {0.0f, 0.0f, 0.0f};
    BSPathingLocation location = g_pathing31df208->BuildFollowPath(this);
    if (!g_pathing31df208->Function11bc210(location, point)) {
        return;
    }

    hkVector4 direction;
    direction.quad.m128_f32[0] = point.x;
    direction.quad.m128_f32[1] = point.y;
    direction.quad.m128_f32[2] = point.z;
    direction.quad.m128_f32[3] = 0.0f;
    const __m128 directionVector = direction.quad;
    controller->supportNorm = direction;
    controller->calculatePitchTimer = g_float20d1988;

    hkTransform transform;
    controller->GetTransform_04(transform);

    const float limit = g_maxTiltDegrees20d1984 * kDegToRad;
    hkVector4 first = transform.rotation[0];
    hkVector4 second = transform.rotation[1];
    hkVector4 third = transform.rotation[2];
    const __m128 low = _mm_unpacklo_ps(first.quad, second.quad);
    const __m128 high = _mm_unpackhi_ps(first.quad, second.quad);
    const __m128 thirdValue = third.quad;
    third.quad = _mm_shuffle_ps(high, thirdValue, _MM_SHUFFLE(3, 2, 1, 0));
    first.quad = _mm_movelh_ps(low, thirdValue);
    second.quad = _mm_shuffle_ps(_mm_movehl_ps(first.quad, low), thirdValue, _MM_SHUFFLE(3, 1, 1, 0));
    const __m128 x = _mm_mul_ps(first.quad, SupportMath_1167ab0::Broadcast<0>(directionVector));
    const __m128 y = _mm_mul_ps(second.quad, SupportMath_1167ab0::Broadcast<1>(directionVector));
    const __m128 z = _mm_mul_ps(third.quad, SupportMath_1167ab0::Broadcast<2>(directionVector));
    const __m128 local = _mm_add_ps(_mm_add_ps(x, y), z);

    const std::uint8_t rollFlag = controller->flags >> 26;
    if (rollFlag & 1) {
        const float minLimit = -limit;
        const __m128 rollVector = SupportMath_1167ab0::Broadcast<0>(local);
        float roll = rollVector.m128_f32[0] * -1.0f;
        if (roll > limit) {
            roll = limit;
        } else if (roll < minLimit) {
            roll = minLimit;
        }
        controller->rollAngle = roll;
    }
    const std::uint8_t pitchFlag = controller->flags >> 25;
    if (pitchFlag & 1) {
        const float minLimit = -limit;
        const __m128 pitchVector = SupportMath_1167ab0::Broadcast<1>(local);
        float pitch = pitchVector.m128_f32[0];
        if (pitch > limit) {
            pitch = limit;
        } else if (pitch < minLimit) {
            pitch = minLimit;
        }
        controller->pitchAngle = pitch;
    }

    Functionaa46d0(direction.quad.m128_f32, g_upAxis3337700.quad.m128_f32, -angle.z);

    const bool wasSet = (controller->flags & 0x00020000u) != 0;
    controller->flags |= 0x00020000u;
    controller->TurnTo(direction);
    if (!wasSet) {
        controller->flags &= ~0x00020000u;
    }
}
