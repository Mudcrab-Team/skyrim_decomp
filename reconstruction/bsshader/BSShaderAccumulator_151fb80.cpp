// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, NiCamera, NiPoint3, RendererShadowState, RenderEffects, ClearBSShaders, SortAlphaGeometryGroups, ComputeAlphaGroupDepth, RenderAlphaSortedPasses, ClearGeometryGroupPasses, camera, sortByClosestPoint, batchRenderer, alphaGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// shadowState, SetDepthMode, SetDepthWriteMode, SetDepthBiasMode, SetAlphaBlendMode, worldRotate: GUESS(low)
// 0x151fb80 BSShaderAccumulator::RenderEffects
// CI hash: 0x151fb80 ?RenderEffects@BSShaderAccumulator@@QEAAXI@Z
#include "BSShaderAccumulator_151fb80.h"

// Renders sorted alpha effect passes using the camera forward axis and restores shadow state.
void BSShaderAccumulator::RenderEffects(unsigned int renderFlags)
{
    bool skipDepthWrite = (renderFlags & 0x108u) != 0u;
    ClearBSShaders(false);

    shadowState.SetDepthBiasMode(0u);
    if (!skipDepthWrite) {
        shadowState.SetDepthWriteMode(1u);
    }
    shadowState.SetAlphaBlendMode(0u);
    shadowState.SetDepthMode(3u);

    BSBatchRenderer::SortAlphaGeometryGroups();

    {
        NiPoint3 direction{
            camera->worldRotate[0][0],
            camera->worldRotate[1][0],
            camera->worldRotate[2][0],
        };
        const float sortFactor = sortByClosestPoint ? 1.0f : 0.0f;
        float depth = batchRenderer->ComputeAlphaGroupDepth(direction, sortFactor);
        const float minDepth = -3.402823466e+38f;
        bool done = false;
        while (!done) {
            if (depth > minDepth) {
                batchRenderer->RenderAlphaSortedPasses(direction, sortFactor, minDepth, renderFlags);
                depth = batchRenderer->ComputeAlphaGroupDepth(direction, sortFactor);
            } else {
                batchRenderer->alphaGroup->ClearGeometryGroupPasses();
                done = true;
            }
        }
    }

    shadowState.SetDepthBiasMode(0u);
    if (!skipDepthWrite) {
        shadowState.SetDepthWriteMode(1u);
    }
    shadowState.SetAlphaBlendMode(0u);

    ClearBSShaders(false);
}
