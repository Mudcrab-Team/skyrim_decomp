// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1235c30 Function1235c30
// Adapted bodies: none
#include "FreeFunction_1235c30.h"

#include <cfloat>

// Brings an angle into the range of half a turn to either side.
inline void WrapAngle_1235c30(float& a_angle)
{
    if (a_angle > kPi_1235c30) {
        a_angle = fmodf(a_angle - kMinusPi_1235c30, kTwoPi_1235c30) - kPi_1235c30;
    } else if (a_angle < kMinusPi_1235c30) {
        a_angle = fmodf(a_angle - kMinusPi_1235c30, kTwoPi_1235c30) + kPi_1235c30;
    }
}

// Picks the usable candidate that ends nearest to the path; kNoCandidate_1235c30 when there is none.
std::uint32_t Function1235c30(Selector_1235c30* a_self, BSScrapArray<Candidate_1235c30>& a_candidates)
{
    float         bestSqrDistance = FLT_MAX;
    std::uint32_t best = kNoCandidate_1235c30;

    Transform_1235c30 transform;
    a_self->state->GetTransform(&transform);
    Point_1235c30 angles;
    a_self->state->GetAngles(angles);

    for (std::uint32_t i = 0; i < a_candidates.size(); ++i) {
        const Point_1235c30 end = transform.Apply(a_candidates[i].displacement);
        Point_1235c30 nearest;
        Point_1235c30 direction;
        float along = 0.0f;
        if (!a_self->path->FindNearest(end, along, nearest, direction)) {
            continue;
        }

        float turn = (nearest - transform.translate).GetPolarAngle() - angles.z;
        WrapAngle_1235c30(turn);
        Point_1235c30 rotation = g_zeroPoint_1235c30;
        if (!a_self->filter->Accept(a_candidates[i], rotation) || rotation.z * turn < 0.0f) {
            continue;
        }

        const float length = a_candidates[i].displacement.Length();
        const float sqrSpeed = a_candidates[i].velocity.SqrLength();
        float time = 0.0f;
        float endSpeed = FLT_MAX;
        Function120f140(a_self->acceleration, a_self->distance - length, a_self->speed, time, endSpeed);
        const float speedScale = 1.0f - g_speedTolerance_1235c30;
        if (endSpeed * endSpeed <= sqrSpeed * speedScale * speedScale) {
            continue;
        }

        float deviation = 0.0f;
        a_self->path->GetDeviation(along, deviation);
        if (deviation >= g_deviationScale_1235c30 * length) {
            continue;
        }

        const float offsetX = nearest.x - end.x;
        const float offsetY = nearest.y - end.y;
        const float sqrDistance = offsetX * offsetX + offsetY * offsetY;
        if (sqrDistance < bestSqrDistance) {
            bestSqrDistance = sqrDistance;
            best = i;
        }
    }
    return best;
}
