// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing; the merged unit BSShader_1578a30.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLightingShader: EXE_RTTI
// BSLightingShader::SetupTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// RendererShadowState, TextureResource, TextureSlot, SamplerState, g_shadowState20cfc00, dirtyFlags, textureDirtyFlags, samplerDirtyFlags, samplerModes, resourceViews, resourceView, resource, mode: GUESS(low)
// unk00, unk0C, unk13C, unknown90, a_slot, a_texture, a_sampler: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578a30.h"

// A texture on the graphics card.
struct TextureResource
{
    std::uint8_t unk00[0x10];   // 00
    void*        resourceView;  // 10
};
static_assert(offsetof(TextureResource, resourceView) == 0x10, "TextureResource::resourceView offset");

struct TextureSlot
{
    std::uint8_t     unk00[0x48];  // 00
    TextureResource* resource;     // 48
};
static_assert(offsetof(TextureSlot, resource) == 0x48, "TextureSlot::resource offset");

struct SamplerState
{
    std::uint8_t  unk00[0x70];  // 00
    std::uint32_t mode;         // 70
};
static_assert(offsetof(SamplerState, mode) == 0x70, "SamplerState::mode offset");

// What the renderer has bound, with a mark for every part that changed since the last draw.
struct RendererShadowState
{
    std::uint32_t dirtyFlags;           // 00
    std::uint32_t textureDirtyFlags;    // 04
    std::uint32_t samplerDirtyFlags;    // 08
    std::uint8_t  unk0C[0xB0];          // 0C
    std::uint32_t samplerModes[0x20];   // BC
    std::uint8_t  unk13C[0x04];         // 13C
    void*         resourceViews[0x20];  // 140
};
static_assert(offsetof(RendererShadowState, samplerModes) == 0xBC, "RendererShadowState::samplerModes offset");
static_assert(offsetof(RendererShadowState, resourceViews) == 0x140, "RendererShadowState::resourceViews offset");

extern RendererShadowState g_shadowState20cfc00;

class BSLightingShader : public BSShader
{
public:
    static void SetupTexture(std::uint32_t a_slot, const TextureSlot* a_texture, const SamplerState* a_sampler);  // compared: 0x154c9a0

    std::uint8_t unknown90[0x68];  // 90
};
static_assert(sizeof(BSLightingShader) == 0xF8, "BSLightingShader size");
