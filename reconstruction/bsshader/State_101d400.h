// Source exposure: mixed (the pinned image listing; community headers through NiCamera_ef17a0.h; CrashLogger PDB names; sibling source).
// Code origin: original declarations from the pinned image listing; the frustum comes from the merged header included below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CalculateCameraViewProj: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CameraVector_101d400, CameraMatrix_101d400, MultiplyMatrices_4ae420, x, y, z, rows, State_101d400: GUESS(low)
#pragma once

#include <intrin.h>

#include "gamebryo/nimain/NiCamera_ef17a0.h"

struct CameraVector_101d400
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(CameraVector_101d400) == 0xC, "CameraVector_101d400 size");

// A row-major matrix of four vectors.
struct CameraMatrix_101d400
{
    __m128 rows[4];  // 00
};
static_assert(sizeof(CameraMatrix_101d400) == 0x40, "CameraMatrix_101d400 size");

// Callee at 0x4ae420, declared only: takes the first matrix in four vector arguments and returns the product.
CameraMatrix_101d400 __vectorcall MultiplyMatrices_4ae420(CameraMatrix_101d400 a_lhs, const CameraMatrix_101d400& a_rhs);

namespace BSGraphics
{
    // The merged views of the graphics state do not declare this function.
    class State_101d400
    {
    public:
        void CalculateCameraViewProj(CameraMatrix_101d400& a_view, CameraMatrix_101d400& a_projection,
            CameraMatrix_101d400& a_viewProjection, const CameraVector_101d400& a_direction,
            const CameraVector_101d400& a_up, const CameraVector_101d400& a_right,
            const NiFrustum& a_frustum) const;  // compared: 0x101d400
    };
}
