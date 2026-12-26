// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; sibling source).
// Code origin: adapted from the cited sibling body; the row layout and the two projections follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_1_f2.cpp:54
// Adapted bodies: BSGraphics::State_101d400::CalculateCameraViewProj, from BSGraphics::State::CalculateCameraViewProj in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_1_f2.cpp (CC0-1.0)
// 0x101d400 BSGraphics::State_101d400::CalculateCameraViewProj
// CI hash: 0x101d400 ?CalculateCameraViewProj@State_101d400@BSGraphics@@QEBAXAEAUCameraMatrix_101d400@@00AEBUCameraVector_101d400@@11AEBUNiFrustum@@@Z
#include "State_101d400.h"

namespace BSGraphics
{
    // Build the view, projection and combined matrices of a camera from its axes and its frustum.
    void State_101d400::CalculateCameraViewProj(CameraMatrix_101d400& a_view, CameraMatrix_101d400& a_projection,
        CameraMatrix_101d400& a_viewProjection, const CameraVector_101d400& a_direction,
        const CameraVector_101d400& a_up, const CameraVector_101d400& a_right, const NiFrustum& a_frustum) const
    {
        a_view.rows[0].m128_f32[0] = a_right.x;
        a_view.rows[0].m128_f32[1] = a_up.x;
        a_view.rows[0].m128_f32[2] = a_direction.x;
        a_view.rows[0].m128_f32[3] = 0.0f;
        a_view.rows[1].m128_f32[0] = a_right.y;
        a_view.rows[1].m128_f32[1] = a_up.y;
        a_view.rows[1].m128_f32[2] = a_direction.y;
        a_view.rows[1].m128_f32[3] = 0.0f;
        a_view.rows[2].m128_f32[0] = a_right.z;
        a_view.rows[2].m128_f32[1] = a_up.z;
        a_view.rows[2].m128_f32[2] = a_direction.z;
        a_view.rows[2].m128_f32[3] = 0.0f;
        a_view.rows[3].m128_f32[0] = 0.0f;
        a_view.rows[3].m128_f32[1] = 0.0f;
        a_view.rows[3].m128_f32[2] = 0.0f;
        a_view.rows[3].m128_f32[3] = 1.0f;

        const float width = a_frustum.fRight - a_frustum.fLeft;
        const float sumX = a_frustum.fRight + a_frustum.fLeft;
        const float height = a_frustum.fTop - a_frustum.fBottom;
        const float sumY = a_frustum.fTop + a_frustum.fBottom;
        const float inverseDepth = 1.0f / (a_frustum.fFar - a_frustum.fNear);

        if (a_frustum.bOrtho) {
            a_projection.rows[0].m128_f32[0] = 2.0f / width;
            a_projection.rows[1].m128_f32[0] = 0.0f;
            a_projection.rows[2].m128_f32[0] = 0.0f;
            a_projection.rows[3].m128_f32[0] = -sumX / width;
            a_projection.rows[0].m128_f32[1] = 0.0f;
            a_projection.rows[1].m128_f32[1] = 2.0f / height;
            a_projection.rows[2].m128_f32[1] = 0.0f;
            a_projection.rows[3].m128_f32[1] = -sumY / height;
            a_projection.rows[0].m128_f32[2] = 0.0f;
            a_projection.rows[1].m128_f32[2] = 0.0f;
            a_projection.rows[2].m128_f32[2] = inverseDepth;
            a_projection.rows[3].m128_f32[2] = -(a_frustum.fNear * inverseDepth);
            a_projection.rows[0].m128_f32[3] = 0.0f;
            a_projection.rows[1].m128_f32[3] = 0.0f;
            a_projection.rows[2].m128_f32[3] = 0.0f;
            a_projection.rows[3].m128_f32[3] = 1.0f;
        } else {
            a_projection.rows[0].m128_f32[0] = 2.0f / width;
            a_projection.rows[1].m128_f32[0] = 0.0f;
            a_projection.rows[2].m128_f32[0] = -sumX / width;
            a_projection.rows[3].m128_f32[0] = 0.0f;
            a_projection.rows[0].m128_f32[1] = 0.0f;
            a_projection.rows[1].m128_f32[1] = 2.0f / height;
            a_projection.rows[2].m128_f32[1] = -sumY / height;
            a_projection.rows[3].m128_f32[1] = 0.0f;
            a_projection.rows[0].m128_f32[2] = 0.0f;
            a_projection.rows[1].m128_f32[2] = 0.0f;
            a_projection.rows[2].m128_f32[2] = a_frustum.fFar * inverseDepth;
            a_projection.rows[3].m128_f32[2] = -(a_frustum.fNear * a_frustum.fFar * inverseDepth);
            a_projection.rows[0].m128_f32[3] = 0.0f;
            a_projection.rows[1].m128_f32[3] = 0.0f;
            a_projection.rows[2].m128_f32[3] = 1.0f;
            a_projection.rows[3].m128_f32[3] = 0.0f;
        }

        a_viewProjection = MultiplyMatrices_4ae420(a_view, a_projection);
    }
}
