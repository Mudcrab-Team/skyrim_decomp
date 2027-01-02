// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CommonLibSSE-NG source through the included header; the pinned image listing).
// Code origin: written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8fee70 Function8fee70
// Adapted bodies: none here; the matrix product in the included header is labelled there.
#include "FreeFunction_8fee70.h"

// Fades the animated bone in or out and moves and turns the camera by as much of its animation.
void Function8fee70(CameraState_8fee70* a_state, Point_8fee70& a_translation, Matrix_8fee70& a_rotation)
{
    a_state->blend = Min_8fee70(Max_8fee70(a_state->blend + g_frameTime_8fee70 * a_state->blendDirection * 2.0f, 0.0f), 1.0f);

    if (a_state->animatedBone && a_state->blend > 0.0f) {
        a_state->animationRotation.FromRotation(a_state->animatedBone->localRotation);
        a_state->animationOffset = a_state->animatedBone->localTranslation;
    }

    if (a_state->blend > 0.0f) {
        a_translation += a_rotation * (a_state->animationOffset * a_state->blend);

        Quaternion_8fee70 turn;
        turn.Slerp(a_state->blend, g_identity_8fee70, a_state->animationRotation);
        Matrix_8fee70 turnMatrix;
        turn.ToRotation(turnMatrix);
        a_rotation = a_rotation * turnMatrix;
    }
}
