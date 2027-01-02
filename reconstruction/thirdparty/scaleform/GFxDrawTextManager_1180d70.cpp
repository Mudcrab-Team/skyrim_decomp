// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; merged units of thirdparty/scaleform).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-root-includes.json
// 0x1180d70 GFxDrawTextManager::BeginDisplay
// Adapted bodies: none
#include "GFxDrawTextManager_1180d70.h"

// Callee at 0xd03aa0: the matrix that changes nothing.
struct IdentityMatrix : GMatrix2D
{
    IdentityMatrix();
};

// Scales a matrix after what it does already.
static inline void AppendScaling(GMatrix2D& a_matrix, float a_x, float a_y)
{
    a_matrix.data[0][0] *= a_x;
    a_matrix.data[0][1] *= a_x;
    a_matrix.data[0][2] *= a_x;
    a_matrix.data[1][0] *= a_y;
    a_matrix.data[1][1] *= a_y;
    a_matrix.data[1][2] *= a_y;
}

// Starts the drawing of texts on this part of the target. It must be ended before it can start again.
void GFxDrawTextManager::BeginDisplay(const GViewport& a_viewport)
{
    if (state->displaying) {
        const GPtr<GFxLog> log = GetLog();
        if (log) {
            log->LogScriptError(g_nestedDisplayText1a9ccc8);
        }
        return;
    }

    // Texts are laid out in twips.
    IdentityMatrix matrix;
    const float    scale = a_viewport.scale * kPixelsPerTwip;
    AppendScaling(matrix, scale * a_viewport.aspectRatio, scale);
    state->displayContext.SetupStates(this, nullptr, nullptr, 1.0f, &matrix);

    if (state->displayContext.renderConfig && state->displayContext.renderConfig->GetRenderer()) {
        state->displaying = 1;
        state->displayContext.renderConfig->GetRenderer()->BeginDisplay(GColor(kTransparentWhite), a_viewport,
            0.0f, a_viewport.width * kTwipsPerPixel / (a_viewport.scale * a_viewport.aspectRatio),
            0.0f, a_viewport.height * kTwipsPerPixel / a_viewport.scale);
    } else {
        const GPtr<GFxLog> log = GetLog();
        if (log) {
            log->LogScriptError(g_noRendererText1a9cd10);
        }
    }
}
