// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSImagespaceShaderDepthOfField, BSImagespaceShaderDepthOfFieldFogged, BSImagespaceShaderDepthOfFieldMaskedFogged, BSImagespaceShaderDistantBlur, BSImagespaceShaderDistantBlurFogged, BSImagespaceShaderDistantBlurMaskedFogged, BSImagespaceShaderHDRDownSample16, BSImagespaceShaderHDRDownSample16LightAdapt: EXE_RTTI
// BSImagespaceShaderHDRDownSample16Lum, BSImagespaceShaderHDRDownSample16LumClamp, BSImagespaceShaderHDRDownSample4, BSImagespaceShaderHDRDownSample4LightAdapt, BSImagespaceShaderHDRDownSample4LumClamp, BSImagespaceShaderHDRDownSample4RGB2Lum, BSImagespaceShaderHDRTonemapBlendCinematic, BSImagespaceShaderHDRTonemapBlendCinematicFade: EXE_RTTI
// kFlagsConstant, kMaskTexture, kISDepthOfFieldShaderName, kDepthOfFieldClassName, kInvScreenResConstant, kParamsLowerCaseConstant, kParams2Constant, kParams3Constant: GUESS(low) STANDIN
// kBlurredTexture, kAvgDepthTexture, kISDepthOfFieldFoggedShaderName, kDepthOfFieldFoggedClassName, kParams4Constant, kParams5Constant, kISDepthOfFieldMaskedFoggedShaderName, kDepthOfFieldMaskedFoggedClassName: GUESS(low) STANDIN
// kParams6Constant, kParams7Constant, kISDistantBlurShaderName, kDistantBlurClassName, kISDistantBlurFoggedShaderName, kDistantBlurFoggedClassName, kISDistantBlurMaskedFoggedShaderName, kDistantBlurMaskedFoggedClassName: GUESS(low) STANDIN
// kISHDRDownSample4ShaderName, kHDRDownSample4ClassName, kISHDRShaderName, kISHDRDownSample16LumShaderName, kHDRDownSample16LumClassName, kBlurOffsets15Constant, kISHDRDownSample4RGB2LumShaderName, kHDRDownSample4RGB2LumClassName: GUESS(low) STANDIN
// kISHDRDownSample16ShaderName, kHDRDownSample16ClassName, kISHDRDownSample4LumClampShaderName, kHDRDownSample4LumClampClassName, kParamConstant, kISHDRDownSample16LumClampShaderName, kHDRDownSample16LumClampClassName, kISHDRDownSample4LightAdaptShaderName: GUESS(low) STANDIN
// kHDRDownSample4LightAdaptClassName, kTimingDataConstant, kAdaptTexture, kISHDRDownSample16LightAdaptShaderName, kHDRDownSample16LightAdaptClassName, kISHDRTonemapBlendCinematicShaderName, kHDRTonemapBlendCinematicClassName, kCinematicConstant: GUESS(low) STANDIN
// kBlendTexture, kAvgTexture, kISHDRTonemapBlendCinematicFadeShaderName, kHDRTonemapBlendCinematicFadeClassName, kFadeConstant: GUESS(low) STANDIN
#pragma once

#include "BSImagespaceShader_14f43e0.h"

class BSImagespaceShaderDepthOfField : public BSImagespaceShader
{
public:
    BSImagespaceShaderDepthOfField();
};

class BSImagespaceShaderDepthOfFieldFogged : public BSImagespaceShader
{
public:
    BSImagespaceShaderDepthOfFieldFogged();
};

class BSImagespaceShaderDepthOfFieldMaskedFogged : public BSImagespaceShader
{
public:
    BSImagespaceShaderDepthOfFieldMaskedFogged();
};

class BSImagespaceShaderDistantBlur : public BSImagespaceShader
{
public:
    BSImagespaceShaderDistantBlur();
};

class BSImagespaceShaderDistantBlurFogged : public BSImagespaceShader
{
public:
    BSImagespaceShaderDistantBlurFogged();
};

class BSImagespaceShaderDistantBlurMaskedFogged : public BSImagespaceShader
{
public:
    BSImagespaceShaderDistantBlurMaskedFogged();
};

class BSImagespaceShaderHDRDownSample16 : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample16();
};

class BSImagespaceShaderHDRDownSample16LightAdapt : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample16LightAdapt();
};

class BSImagespaceShaderHDRDownSample16Lum : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample16Lum();
};

class BSImagespaceShaderHDRDownSample16LumClamp : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample16LumClamp();
};

class BSImagespaceShaderHDRDownSample4 : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample4();
};

class BSImagespaceShaderHDRDownSample4LightAdapt : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample4LightAdapt();
};

class BSImagespaceShaderHDRDownSample4LumClamp : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample4LumClamp();
};

class BSImagespaceShaderHDRDownSample4RGB2Lum : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRDownSample4RGB2Lum();
};

class BSImagespaceShaderHDRTonemapBlendCinematic : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRTonemapBlendCinematic();
};

class BSImagespaceShaderHDRTonemapBlendCinematicFade : public BSImagespaceShader
{
public:
    BSImagespaceShaderHDRTonemapBlendCinematicFade();
};

// Names of shaders, shader files, constants, textures and outputs that only these passes refer to.
extern const char kFlagsConstant[];
extern const char kMaskTexture[];
extern const char kISDepthOfFieldShaderName[];
extern const char kDepthOfFieldClassName[];
extern const char kInvScreenResConstant[];
extern const char kParamsLowerCaseConstant[];
extern const char kParams2Constant[];
extern const char kParams3Constant[];
extern const char kBlurredTexture[];
extern const char kAvgDepthTexture[];
extern const char kISDepthOfFieldFoggedShaderName[];
extern const char kDepthOfFieldFoggedClassName[];
extern const char kParams4Constant[];
extern const char kParams5Constant[];
extern const char kISDepthOfFieldMaskedFoggedShaderName[];
extern const char kDepthOfFieldMaskedFoggedClassName[];
extern const char kParams6Constant[];
extern const char kParams7Constant[];
extern const char kISDistantBlurShaderName[];
extern const char kDistantBlurClassName[];
extern const char kISDistantBlurFoggedShaderName[];
extern const char kDistantBlurFoggedClassName[];
extern const char kISDistantBlurMaskedFoggedShaderName[];
extern const char kDistantBlurMaskedFoggedClassName[];
extern const char kISHDRDownSample4ShaderName[];
extern const char kHDRDownSample4ClassName[];
extern const char kISHDRShaderName[];
extern const char kISHDRDownSample16LumShaderName[];
extern const char kHDRDownSample16LumClassName[];
extern const char kBlurOffsets15Constant[];
extern const char kISHDRDownSample4RGB2LumShaderName[];
extern const char kHDRDownSample4RGB2LumClassName[];
extern const char kISHDRDownSample16ShaderName[];
extern const char kHDRDownSample16ClassName[];
extern const char kISHDRDownSample4LumClampShaderName[];
extern const char kHDRDownSample4LumClampClassName[];
extern const char kParamConstant[];
extern const char kISHDRDownSample16LumClampShaderName[];
extern const char kHDRDownSample16LumClampClassName[];
extern const char kISHDRDownSample4LightAdaptShaderName[];
extern const char kHDRDownSample4LightAdaptClassName[];
extern const char kTimingDataConstant[];
extern const char kAdaptTexture[];
extern const char kISHDRDownSample16LightAdaptShaderName[];
extern const char kHDRDownSample16LightAdaptClassName[];
extern const char kISHDRTonemapBlendCinematicShaderName[];
extern const char kHDRTonemapBlendCinematicClassName[];
extern const char kCinematicConstant[];
extern const char kBlendTexture[];
extern const char kAvgTexture[];
extern const char kISHDRTonemapBlendCinematicFadeShaderName[];
extern const char kHDRTonemapBlendCinematicFadeClassName[];
extern const char kFadeConstant[];
