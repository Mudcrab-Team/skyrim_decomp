// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations and sibling names through the merged unit skyrim/ai/movement/IdleSelector_1236380.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x12365f0 Function12365f0
// Adapted bodies: the tolerance test and the order of the filled members follow the merged skyrim/ai/movement/IdleSelector_1236380.cpp.
#include "FreeFunction_12365f0.h"

#include <cfloat>

// Fills in the movement for an idle from the state and the wanted velocity and rotation. Fails when neither the speed nor the direction changes by more than the tolerance.
bool Function12365f0(const Selector_12365f0* a_selector, MovementData_12365f0& a_data)
{
    Point_12365f0 tolerance(FLT_MAX, FLT_MAX, FLT_MAX);
    const bool    hasTolerance = a_selector->state->GetTolerance(tolerance);
    if ((!hasTolerance || (tolerance.x == FLT_MAX && tolerance.y == FLT_MAX && tolerance.z == FLT_MAX)) && !g_selectAlways_12365f0) {
        return false;
    }

    a_data.type = 2;
    const float speed = a_selector->state->GetSpeed();
    bool        changes = std::fabs(speed - a_selector->desiredVelocity->Length()) > tolerance.y;
    if (!changes) {
        Point_12365f0 velocity;
        a_selector->state->GetVelocity(velocity, false);
        changes = std::fabs(AngleBetween_12365f0(*a_selector->desiredVelocity, velocity)) > tolerance.x;
    }
    if (changes || g_selectAlways_12365f0) {
        Transform_12365f0 transform;
        a_selector->state->GetTransform(transform);
        Transform_12365f0 inverse;
        transform.Invert(inverse);

        Point_12365f0 angles;
        a_selector->state->GetMovementAngles(angles);
        DirectionFromAngles_12365f0(angles, a_data.currentVelocity);
        a_data.currentVelocity *= a_selector->state->GetSpeed();
        a_data.currentAngularVelocity = Point_12365f0(0.0f, 0.0f, a_selector->state->GetRotationSpeed());
        a_data.worldVelocity = g_zeroPoint_12365f0;

        Matrix_12365f0 target;
        MatrixFromAngles_12365f0(a_selector->targetRotation->z, a_selector->targetRotation->x, a_selector->targetRotation->y, &target);
        const Matrix_12365f0 delta = inverse.rotate * target;
        delta.ToEulerAngles(a_data.rotationDelta.z, a_data.rotationDelta.x, a_data.rotationDelta.y);
        a_data.localVelocity = target.Transpose() * *a_selector->desiredVelocity;
        a_data.angularVelocity = g_zeroPoint_12365f0;
        return true;
    }
    return false;
}
