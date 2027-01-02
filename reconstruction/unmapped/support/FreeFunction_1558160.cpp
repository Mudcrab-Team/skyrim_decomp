// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. The state setters have the shape of the merged BSEffectShader_1557090.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1558160 Function1558160
// Adapted bodies: SetDepthMode, SetDepthBias, SetTexture, SetTextureAddressMode, SetTextureFilterMode, from reconstruction/bsshader/BSEffectShader_1557090.cpp of this repository (MIT).
#include "FreeFunction_1558160.h"

namespace
{
    constexpr std::uint32_t kBaseTexture = 0;
    constexpr std::uint32_t kPaletteTexture = 4;
    constexpr std::int32_t  kBoundRenderMode = 0x16;

    inline void SetDepthMode(std::uint32_t a_mode)
    {
        if (g_depthMode != a_mode) {
            g_depthMode = a_mode;
            if (g_previousDepthMode != a_mode) {
                g_stateUpdateFlags |= 4;
            } else {
                g_stateUpdateFlags &= ~4u;
            }
        }
    }

    inline void SetCullMode(std::uint32_t a_mode)
    {
        if (g_cullMode != a_mode) {
            g_cullMode = a_mode;
            g_stateUpdateFlags |= 0x20;
        }
    }

    inline void SetDepthBias(std::uint32_t a_bias)
    {
        if (g_depthBias != a_bias) {
            g_depthBias = a_bias;
            g_stateUpdateFlags |= 0x40;
        }
    }

    inline void SetBlendMode(std::uint32_t a_mode)
    {
        if (g_blendMode != a_mode) {
            g_blendMode = a_mode;
            g_stateUpdateFlags |= 0x80;
        }
    }

    inline void SetAlphaTestEnabled(bool a_enabled)
    {
        if (g_alphaTestEnabled != a_enabled) {
            g_alphaTestEnabled = a_enabled;
            g_stateUpdateFlags |= 0x100;
        }
    }

    inline void SetTexture(std::uint32_t a_index, RendererTexture* a_texture)
    {
        void* const resource = a_texture ? a_texture->resource : nullptr;
        if (g_textures[a_index] != resource) {
            g_textureModified |= 1 << a_index;
            g_textures[a_index] = resource;
        }
    }

    inline void SetTextureAddressMode(std::uint32_t a_index, std::uint32_t a_mode)
    {
        if (g_textureAddressMode[a_index] != a_mode) {
            g_textureAddressMode[a_index] = a_mode;
            g_samplerModified |= 1 << a_index;
        }
    }

    inline void SetTextureFilterMode(std::uint32_t a_index, std::uint32_t a_mode)
    {
        if (g_textureFilterMode[a_index] != a_mode) {
            g_textureFilterMode[a_index] = a_mode;
            g_samplerModified |= 1 << a_index;
        }
    }
}

// Writes the constants of a membrane effect and sets its textures, blending, depth and cull state.
void Function1558160(BSEffectShader* a_shader, BSShaderProperty* a_property, const D3DXMATRIX& a_world, const D3DXMATRIX& a_previousWorld, const D3DXMATRIX& a_inverseWorld,
    NiAlphaProperty* a_alphaProperty, ConstantGroup& a_vertexGroup, ConstantGroup& a_pixelGroup, bool a_isDecal)
{
    PixelShader* const pixelShader = g_currentPixelShader;
    VertexShader* const vertexShader = g_currentVertexShader;
    const BSEffectShaderData* const data = a_property->effectData;

    float* const edge = a_pixelGroup.GetConstant(pixelShader->constantTable, 3);
    auto* const fillColor = reinterpret_cast<NiColorA*>(a_pixelGroup.GetConstant(pixelShader->constantTable, 0));
    edge[0] = data->edgeExponent;
    if (a_shader->technique & BSEffectShader::kGrayscaleToColor) {
        *fillColor = data->fillColor;
        edge[2] = data->baseFillScale;
    } else {
        *fillColor = data->fillColor * data->baseFillScale;
    }
    *reinterpret_cast<NiColorA*>(a_pixelGroup.GetConstant(pixelShader->constantTable, 2)) = data->rimColor;

    D3DXMatrixTranspose(a_vertexGroup.GetConstant(vertexShader->constantTable, 0), &a_world);
    D3DXMatrixTranspose(a_vertexGroup.GetConstant(vertexShader->constantTable, 1), &a_previousWorld);

    float* const textureTransform = a_vertexGroup.GetConstant(vertexShader->constantTable, 10);
    textureTransform[0] = data->uOffset;
    textureTransform[1] = data->vOffset;
    textureTransform[2] = data->uScale;
    textureTransform[3] = data->vScale;

    auto* const eyePosition = reinterpret_cast<NiPoint3*>(a_vertexGroup.GetConstant(vertexShader->constantTable, 3));
    D3DXVec3TransformCoord(eyePosition, &BSShaderAccumulator::GetCurrentAccumulator()->eyePosition, &a_inverseWorld);

    float* const position = a_vertexGroup.GetConstant(vertexShader->constantTable, 12);
    position[0] = g_posAdjust.x;
    position[1] = g_posAdjust.y;
    position[2] = g_posAdjust.z;
    // NOTE: the original writes the height range over the first two coordinates of the same constant.
    float boundHeight;
    float boundRadius;
    if (g_renderMode == kBoundRenderMode) {
        boundRadius = g_boundExtent_1558160;
        boundHeight = -boundRadius;
    } else {
        const NiBound& bound = a_property->fadeNode->worldBound;
        boundHeight = bound.center.z;
        boundRadius = bound.radius;
    }
    position[0] = boundHeight - boundRadius;
    position[1] = boundRadius * 2.0f;

    SetTexture(kBaseTexture, data->baseTexture->rendererTexture);
    SetTextureAddressMode(kBaseTexture, 3);
    if (a_shader->technique & (BSEffectShader::kGrayscaleToColor | BSEffectShader::kGrayscaleToAlpha)) {
        SetTexture(kPaletteTexture, data->paletteTexture->rendererTexture);
        SetTextureAddressMode(kPaletteTexture, 0);
        SetTextureFilterMode(kPaletteTexture, 1);
    }

    if (a_shader->technique & BSEffectShader::kAlphaTest) {
        float* const alphaThreshold = a_pixelGroup.GetConstant(pixelShader->constantTable, 1);
        alphaThreshold[0] = a_alphaProperty->alphaThreshold * (1.0f / 255.0f) + 0.99999f / 255.0f;
        if (a_alphaProperty->alphaThreshold == 4) {
            alphaThreshold[0] += 1.0f / 255.0f;
        }
    }

    if (data->srcBlend == kSrcAlpha && data->destBlend == kInvSrcAlpha) {
        SetBlendMode(1);
    } else if (data->srcBlend == kSrcAlpha && data->destBlend == kOne) {
        SetBlendMode(2);
    } else if (data->srcBlend == kDestColor && data->destBlend == kInvSrcAlpha) {
        SetBlendMode(3);
    } else if (data->srcBlend == kZero && data->destBlend == kSrcColor) {
        SetBlendMode(4);
    } else if (data->srcBlend == kSrcAlpha && data->destBlend == kInvDestAlpha) {
        SetBlendMode(2);
    }

    if (!a_isDecal) {
        SetDepthBias(1);
        SetDepthMode(1);
    }
    SetCullMode(1);
    SetAlphaTestEnabled(false);
}
