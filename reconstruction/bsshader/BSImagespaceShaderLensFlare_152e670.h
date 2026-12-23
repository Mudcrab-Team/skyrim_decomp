// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceTexture, texture, isAcquired, unk0C: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSourceTexture, renderTarget, filterMode, clampMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetRenderTarget, SetFilterMode, SetClampMode: GUESS(low) STANDIN
// shaderParam, unk228, unk248, unk268, unk288, unk290, unk1A8, unk1C8, SetInput: GUESS(low)
// BSImagespaceShaderLensFlare, BSImagespaceShaderLensFlareVisibility: EXE_RTTI
// kLensFlareShaderName, kLensFlareClassName, kUVConstant, kScreenSpaceLightPosPositionScaleConstant, kVisScaleConstant, kLightIndexConstant, kGlobalIntensityConstant, kLensFlareSamplerTexture: GUESS(low) STANDIN
// kVisSamplerTexture, kLensFlareVisibilityShaderName, kBGSLensFlareVisibilityPassClassName, kScreenSpaceLightPosConstant, kScreenSpaceLightPos1Constant, kScreenSpaceLightPos2Constant, kScreenSpaceLightPos3Constant, kScreenSpaceLightPos4Constant: GUESS(low) STANDIN
// kScreenSpaceLightPos5Constant, kScreenSpaceLightPos6Constant, kScreenSpaceLightPos7Constant, kScreenSpaceLightPos8Constant, kScreenSpaceLightPos9Constant, kScreenSpaceLightPos10Constant, kScreenSpaceLightPos11Constant, kScreenSpaceLightPos12Constant: GUESS(low) STANDIN
// kScreenSpaceLightPos13Constant, kScreenSpaceLightPos14Constant, kScreenSpaceLightPos15Constant: GUESS(low) STANDIN
#pragma once

#include "../unmapped/support/ImageSpaceShaderParam_152ae10.h"
#include "BSImagespaceShader_14f43e0.h"

class NiSourceTexture;

// A texture slot of an image-space pass.
class ImageSpaceTexture
{
public:
    ImageSpaceTexture() :
        texture(nullptr), renderTarget(-1), unk0C(0), filterMode(0), clampMode(0), isAcquired(false)
    {
    }
    ~ImageSpaceTexture();  // callee at 0x1554ed0

    void SetRenderTarget(std::int32_t a_target);     // callee at 0x1554f40
    void SetFilterMode(std::uint32_t a_mode);        // callee at 0x1555120
    void SetClampMode(std::uint32_t a_mode);         // callee at 0x1555130

    NiSourceTexture* texture;    // 00
    std::int32_t renderTarget;   // 08
    std::uint32_t unk0C;         // 0C
    std::uint32_t filterMode;    // 10
    std::uint32_t clampMode;     // 14
    bool isAcquired;             // 18
};
static_assert(sizeof(ImageSpaceTexture) == 0x20, "ImageSpaceTexture size");

// Draws the sprites of a lens flare.
class BSImagespaceShaderLensFlare : public BSImagespaceShader
{
public:
    BSImagespaceShaderLensFlare();

    ImageSpaceShaderParam shaderParam;  // 1A8
    ImageSpaceTexture unk228;           // 228
    ImageSpaceTexture unk248;           // 248
    ImageSpaceTexture unk268;           // 268
    void* unk288;                       // 288
    bool unk290;                        // 290
};
static_assert(sizeof(BSImagespaceShaderLensFlare) == 0x298, "BSImagespaceShaderLensFlare size");

// Tests how much of each light is visible.
class BSImagespaceShaderLensFlareVisibility : public BSImagespaceShader
{
public:
    BSImagespaceShaderLensFlareVisibility();

    ImageSpaceTexture unk1A8;  // 1A8
    ImageSpaceTexture unk1C8;  // 1C8
};
static_assert(sizeof(BSImagespaceShaderLensFlareVisibility) == 0x1E8, "BSImagespaceShaderLensFlareVisibility size");

// Names of shaders, shader files, constants, textures and outputs that only these passes refer to.
extern const char kLensFlareShaderName[];
extern const char kLensFlareClassName[];
extern const char kUVConstant[];
extern const char kScreenSpaceLightPosPositionScaleConstant[];
extern const char kVisScaleConstant[];
extern const char kLightIndexConstant[];
extern const char kGlobalIntensityConstant[];
extern const char kLensFlareSamplerTexture[];
extern const char kVisSamplerTexture[];
extern const char kLensFlareVisibilityShaderName[];
extern const char kBGSLensFlareVisibilityPassClassName[];
extern const char kScreenSpaceLightPosConstant[];
extern const char kScreenSpaceLightPos1Constant[];
extern const char kScreenSpaceLightPos2Constant[];
extern const char kScreenSpaceLightPos3Constant[];
extern const char kScreenSpaceLightPos4Constant[];
extern const char kScreenSpaceLightPos5Constant[];
extern const char kScreenSpaceLightPos6Constant[];
extern const char kScreenSpaceLightPos7Constant[];
extern const char kScreenSpaceLightPos8Constant[];
extern const char kScreenSpaceLightPos9Constant[];
extern const char kScreenSpaceLightPos10Constant[];
extern const char kScreenSpaceLightPos11Constant[];
extern const char kScreenSpaceLightPos12Constant[];
extern const char kScreenSpaceLightPos13Constant[];
extern const char kScreenSpaceLightPos14Constant[];
extern const char kScreenSpaceLightPos15Constant[];
