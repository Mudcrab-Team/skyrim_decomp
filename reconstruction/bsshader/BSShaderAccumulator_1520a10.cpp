// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0x1520a10 BSShaderAccumulator::RenderFirstPersonViewPasses
// CI hash: 0x1520a10 ?RenderFirstPersonViewPasses@BSShaderAccumulator@@QEAA_NPEAUNiCamera@@@Z
#include "BSShaderAccumulator_1520a10.h"

// Renders a single geometry group either via its own pass list or the batch renderer.
inline void BSShaderAccumulator::RenderGeometryGroup(int index, std::uint32_t renderFlags)
{
    const std::uint32_t lastPass = 0x5C006074u;
    GeometryGroup* group = batchRenderer->geometryGroups[index];
    if (group) {
        if ((group->flags & 1u) > 0u) {
            group->RenderGroup(renderFlags);
        } else {
            RenderBatches(1u, lastPass, renderFlags, index);
        }
    }
}

// Renders queued first-person geometry groups with adjusted depth range and render states.
bool BSShaderAccumulator::RenderFirstPersonViewPasses(NiCamera* viewCamera)
{
    NiCamera* savedCamera = camera;
    camera = viewCamera;
    bool pushedDepthRange = false;
    bool renderedGroup6 = false;

    shadowState.SetAlphaBlendMode(2u);
    shadowState.SetDepthMode(1u);

    if (g_firstPersonRendered && batchRenderer->geometryGroups[6]->passCount > 0) {
        g_renderTargetManager.SetRenderTarget(0u, 13u, 4u, true);
        g_cameraStateManager.SetCameraData(camera, false);
        RenderGeometryGroup(6, 0u);
        renderedGroup6 = true;
    }
    batchRenderer->geometryGroups[6]->ClearPasses();

    if (batchRenderer->geometryGroups[5]->passCount > 0) {
        g_firstPersonQueued = true;
        if (!renderedGroup6) {
            if (!g_firstPersonRendered) {
                g_viewportManager.PushDepthRange(0.5f, 0.5f, 0.0f, 0.0f);
                pushedDepthRange = true;
            }
            g_renderTargetManager.SetRenderTarget(0u, 13u, g_firstPersonRendered ? 4u : 0u, true);
            g_firstPersonRendered = true;
            g_cameraStateManager.SetCameraData(camera, false);
        }
        SetCurrentAccumulator(this);
        RenderGeometryGroup(5, 0u);
    }

    shadowState.SetAlphaBlendMode(1u);
    shadowState.SetDepthMode(3u);

    if (pushedDepthRange) {
        g_viewportManager.PopDepthRange();
    }

    camera = savedCamera;
    return false;
}
