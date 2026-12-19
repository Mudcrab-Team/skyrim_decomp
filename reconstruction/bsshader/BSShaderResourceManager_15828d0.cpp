// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15828d0 BSShaderResourceManager::Function15828d0
// Adapted bodies: none
#include "BSShaderResourceManager_15828d0.h"

// ShaderConstBlock15828d0: GUESS(low); constant block filled by this function.
// Only the written offsets are observed, so the member names carry no evidence.
struct ShaderConstBlock15828d0
{
    const void* p00;    // 0x00
    const void* p08;    // 0x08
    const void* p10;    // 0x10
    float f18;          // 0x18
    float f1c;          // 0x1c
    float f20;          // 0x20
    float f24;          // 0x24
    float f28;          // 0x28
    float f2c;          // 0x2c
    float f30;          // 0x30
    float f34;          // 0x34
    float f38;          // 0x38
    float f3c;          // 0x3c
    std::int32_t i40;   // 0x40
    std::uint32_t u44;  // 0x44
    std::uint32_t u48;  // 0x48
};

// ShaderConstObject15828d0: GUESS(low); storage of the three objects the block
// points at. Only the addresses are observed, so the pointee type stays opaque.
struct ShaderConstObject15828d0;
extern const ShaderConstObject15828d0 g_shaderConstObject15828d0A;
extern const ShaderConstObject15828d0 g_shaderConstObject15828d0B;
extern const ShaderConstObject15828d0 g_shaderConstObject15828d0C;

// ShaderConst15828d0: GUESS(low); constant-pool scalars copied into the block.
extern const float g_shaderConst15828d0F18;
extern const float g_shaderConst15828d0F1c;
extern const float g_shaderConst15828d0F20;
extern const float g_shaderConst15828d0F24;
extern const float g_shaderConst15828d0F28;
extern const float g_shaderConst15828d0F2c;
extern const float g_shaderConst15828d0F30;
extern const float g_shaderConst15828d0F34;
extern const float g_shaderConst15828d0F38;
extern const float g_shaderConst15828d0F3c;
extern const std::int32_t g_shaderConst15828d0I40;
extern const std::uint8_t g_shaderConst15828d0U44;
extern const std::uint8_t g_shaderConst15828d0U48;

void BSShaderResourceManager::Function15828d0(ShaderConstBlock15828d0* out)
{
    out->p00 = &g_shaderConstObject15828d0A;
    out->p08 = &g_shaderConstObject15828d0B;
    out->p10 = &g_shaderConstObject15828d0C;
    out->f18 = g_shaderConst15828d0F18;
    out->f1c = g_shaderConst15828d0F1c;
    out->f20 = g_shaderConst15828d0F20;
    out->f24 = g_shaderConst15828d0F24;
    out->f28 = g_shaderConst15828d0F28;
    out->f2c = g_shaderConst15828d0F2c;
    out->f30 = g_shaderConst15828d0F30;
    out->f34 = g_shaderConst15828d0F34;
    out->f38 = g_shaderConst15828d0F38;
    out->f3c = g_shaderConst15828d0F3c;
    out->i40 = g_shaderConst15828d0I40;
    out->u44 = g_shaderConst15828d0U44;
    out->u48 = g_shaderConst15828d0U48;
}
