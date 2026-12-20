// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSShaderAccumulator, BSBatchRenderer, GeometryGroup, NiCamera, NiPoint3, RendererShadowState, RenderEffects, ClearBSShaders, SortAlphaGeometryGroups, ComputeAlphaGroupDepth, RenderAlphaSortedPasses, ClearGeometryGroupPasses, camera, sortByClosestPoint, batchRenderer, alphaGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// shadowState, updateFlags, depthMode, depthModePrevious, depthWriteMode, depthBiasMode, blendMode, SetDepthMode, SetDepthWriteMode, SetDepthBiasMode, SetAlphaBlendMode, worldRotate, unrecovered000, unrecovered004, unrecovered018, unrecovered052, unrecovered090, unrecovered0A4: GUESS(low)
#pragma once

#include <cstddef>
#include "../generated/crashlogger_pdb/types/NiPoint3.h"

void ClearBSShaders(bool clearAll);

struct RendererShadowState
{
    unsigned int updateFlags;
    unsigned char unrecovered004[0x84];
    unsigned int depthMode;
    unsigned int depthModePrevious;
    unsigned char unrecovered090[0xC];
    unsigned int depthWriteMode;
    unsigned int depthBiasMode;
    unsigned char unrecovered0A4[0x4];
    unsigned int blendMode;

    void SetDepthMode(unsigned int mode)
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

    void SetDepthWriteMode(unsigned int mode)
    {
        if (depthWriteMode != mode) {
            depthWriteMode = mode;
            updateFlags |= 0x20u;
        }
    }

    void SetDepthBiasMode(unsigned int mode)
    {
        if (depthBiasMode != mode) {
            depthBiasMode = mode;
            updateFlags |= 0x40u;
        }
    }

    void SetAlphaBlendMode(unsigned int mode)
    {
        if (blendMode != mode) {
            blendMode = mode;
            updateFlags |= 0x80u;
        }
    }
};
static_assert(offsetof(RendererShadowState, depthMode) == 0x88, "depthMode offset");
static_assert(offsetof(RendererShadowState, depthModePrevious) == 0x8C, "depthModePrevious offset");
static_assert(offsetof(RendererShadowState, depthWriteMode) == 0x9C, "depthWriteMode offset");
static_assert(offsetof(RendererShadowState, depthBiasMode) == 0xA0, "depthBiasMode offset");
static_assert(offsetof(RendererShadowState, blendMode) == 0xA8, "blendMode offset");

extern RendererShadowState shadowState;

class NiCamera
{
public:
    unsigned char unrecovered000[0x7C];
    float worldRotate[3][3];
};
static_assert(offsetof(NiCamera, worldRotate) == 0x7C, "worldRotate offset");

struct GeometryGroup
{
    void ClearGeometryGroupPasses();
};

class BSBatchRenderer
{
public:
    unsigned char unrecovered000[0xF0];
    GeometryGroup* alphaGroup;

    static void SortAlphaGeometryGroups();
    float ComputeAlphaGroupDepth(const NiPoint3& direction, float sortFactor);
    void RenderAlphaSortedPasses(const NiPoint3& direction, float sortFactor, float threshold, unsigned int renderFlags);
};
static_assert(offsetof(BSBatchRenderer, alphaGroup) == 0xF0, "alphaGroup offset");

class BSShaderAccumulator
{
public:
    unsigned char unrecovered000[0x10];
    NiCamera* camera;
    unsigned char unrecovered018[0x39];
    bool sortByClosestPoint;
    unsigned char unrecovered052[0xDE];
    BSBatchRenderer* batchRenderer;

    void RenderEffects(unsigned int renderFlags);
};
static_assert(offsetof(BSShaderAccumulator, camera) == 0x10, "camera offset");
static_assert(offsetof(BSShaderAccumulator, sortByClosestPoint) == 0x51, "sortByClosestPoint offset");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "batchRenderer offset");
