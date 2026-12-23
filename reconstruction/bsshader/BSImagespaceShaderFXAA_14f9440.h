// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// shaderParam, screenWidth, screenHeight: GUESS(low)
// BSImagespaceShaderFXAA: EXE_RTTI
// kISFXAAShaderName, kFXAAClassName, kOffsets0Constant, kOffsets1Constant, kOffsets2Constant, kOffsets3Constant, kSrc2Texture: GUESS(low) STANDIN
#pragma once

#include "../unmapped/support/ImageSpaceShaderParam_152ae10.h"
#include "BSImagespaceShader_14f43e0.h"

// The size of the render target in pixels.
extern std::uint32_t screenWidth;   // data at 0x33363c4
extern std::uint32_t screenHeight;  // data at 0x33363c8

// Smooths edges by sampling the picture at four offsets around each pixel.
class BSImagespaceShaderFXAA : public BSImagespaceShader
{
public:
    BSImagespaceShaderFXAA();

    ImageSpaceShaderParam shaderParam;  // 1A8
};
static_assert(sizeof(BSImagespaceShaderFXAA) == 0x228, "BSImagespaceShaderFXAA size");

// Names of shaders, shader files, constants, textures and outputs that only these passes refer to.
extern const char kISFXAAShaderName[];
extern const char kFXAAClassName[];
extern const char kOffsets0Constant[];
extern const char kOffsets1Constant[];
extern const char kOffsets2Constant[];
extern const char kOffsets3Constant[];
extern const char kSrc2Texture[];
