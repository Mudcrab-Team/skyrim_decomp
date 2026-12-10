// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// SPDX-License-Identifier: CC0-1.0
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, RendererShadowState, RenderTargetManager, SetRenderTarget, NiCamera, RenderFirstPersonViewPasses, RenderBatches, batchRenderer, geometryGroups, camera, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderGeometryGroup, RenderGroup, ClearPasses, SetCurrentAccumulator, CameraStateManager, SetCameraData, ViewportManager, PushDepthRange, PopDepthRange, shadowState, SetAlphaBlendMode, SetDepthMode, updateFlags, depthMode, depthModePrevious, blendMode, passCount, g_firstPersonRendered, g_firstPersonQueued, g_renderTargetManager, g_cameraStateManager, g_viewportManager, unrecovered000, unrecovered004, unrecovered018, unrecovered090: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct NiCamera;

struct GeometryGroup {
    std::uint8_t unrecovered000[0x24];
    std::uint16_t passCount;
    std::uint8_t flags;

    void RenderGroup(std::uint32_t renderFlags);
    void ClearPasses();
};
static_assert(offsetof(GeometryGroup, passCount) == 0x24, "passCount offset");
static_assert(offsetof(GeometryGroup, flags) == 0x26, "flags offset");

struct BSBatchRenderer {
    std::uint8_t unrecovered000[0x70];
    GeometryGroup* geometryGroups[16];
};
static_assert(offsetof(BSBatchRenderer, geometryGroups) == 0x70, "geometryGroups offset");

struct RendererShadowState {
    std::uint32_t updateFlags;
    std::uint8_t unrecovered004[0x84];
    std::uint32_t depthMode;
    std::uint32_t depthModePrevious;
    std::uint8_t unrecovered090[0x20];
    std::uint32_t blendMode;

    void SetDepthMode(std::uint32_t mode)
    {
        if (depthMode != mode) {
            depthMode = mode;
            if (depthModePrevious != mode) {
                updateFlags |= 0x4u;
            } else {
                updateFlags &= ~0x4u;
            }
        }
    }

    void SetAlphaBlendMode(std::uint32_t mode)
    {
        if (blendMode != mode) {
            blendMode = mode;
            updateFlags |= 0x80u;
        }
    }
};
static_assert(offsetof(RendererShadowState, depthMode) == 0x88, "depthMode offset");
static_assert(offsetof(RendererShadowState, depthModePrevious) == 0x8C, "depthModePrevious offset");
static_assert(offsetof(RendererShadowState, blendMode) == 0xB0, "blendMode offset");

struct RenderTargetManager {
    void SetRenderTarget(std::uint32_t index, std::uint32_t target, std::uint32_t flags, bool clear);
};

struct CameraStateManager {
    void SetCameraData(NiCamera* camera, bool flag);
};

struct ViewportManager {
    void PushDepthRange(float a, float b, float c, float d);
    void PopDepthRange();
};

class BSShaderAccumulator {
public:
    std::uint8_t unrecovered000[0x10];
    NiCamera* camera;
    std::uint8_t unrecovered018[0x118];
    BSBatchRenderer* batchRenderer;

    static void SetCurrentAccumulator(BSShaderAccumulator* accumulator);
    void RenderBatches(std::uint32_t first, std::uint32_t last, std::uint32_t renderFlags, int group);
    void RenderGeometryGroup(int index, std::uint32_t renderFlags);
    bool RenderFirstPersonViewPasses(NiCamera* viewCamera);
};
static_assert(offsetof(BSShaderAccumulator, camera) == 0x10, "camera offset");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "batchRenderer offset");

extern RendererShadowState shadowState;
extern bool g_firstPersonRendered;
extern bool g_firstPersonQueued;
extern RenderTargetManager g_renderTargetManager;
extern CameraStateManager g_cameraStateManager;
extern ViewportManager g_viewportManager;
