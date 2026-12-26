// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the image's run-time type information; sibling decompilations, cited for a resemblance only; the pinned image listing).
// Code origin: original; the listing and community declarations only
// Adapted bodies: none known. The origin check reports NiTPrimitiveArray::GetAt, NiTPrimitiveArray::SetAt as similar to the sibling bodies cited below (CC0-1.0); the draft states it was written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b80000_o2.cpp:3433
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niintegersextradata_o2_variant.cpp:205
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1550d20 ImageSpaceEffectDepthOfField::Setup
// CI hash: 0x1550d20 ?Setup@ImageSpaceEffectDepthOfField@@QEAAXPEAUImageSpaceManager@@PEAVImageSpaceEffectParam@@@Z
#include "ImageSpaceEffectDepthOfField_1550d20.h"

// Fills in the five passes of the effect: the shader of each, its constants, and its input and output textures.
void ImageSpaceEffectDepthOfField::Setup(ImageSpaceManager* a_mgr, ImageSpaceEffectParam*)
{
    Function1553df0(kPassCount);

    ImageSpaceShaderParam* param = new ImageSpaceShaderParam();
    param->SetBlurClearMode();
    BSImagespaceShader* shader = static_cast<BSImagespaceShader*>(a_mgr->effects.GetAt(ImageSpaceManager::ISHDRDownSample4));
    param->Function150b630(shader->vsConstantNames.Size() - 1, shader->psConstantNames.Size());
    param->Function152b1b0(2, &g_dofParams20d7410, kDofParamSize);
    Function1554150(kDownsample, shader, param, kBlurredTexture);
    effectParams.SetAt(kDownsample, param);
    Function1554270(kDownsample, kSourceTexture, TextureFilterMode::kBilinear);

    effectParams.SetAt(kBlur, nullptr);
    Function1554310(kBlur, kBlurredTexture, 3,
        TextureFilterMode::kNearest, TextureFilterMode::kNearest);
    Function1554150(kBlur, a_mgr->effects.GetAt(ImageSpaceManager::Blur7), nullptr, kBlurredTexture);

    param = new ImageSpaceShaderParam();
    shader = static_cast<BSImagespaceShader*>(a_mgr->effects.GetAt(ImageSpaceManager::ISDepthOfField));
    param->Function150b630(shader->vsConstantNames.Size() - 1, shader->psConstantNames.Size());
    effectParams.SetAt(kDepthOfField, param);
    Function1554480(kDepthOfField, kSourceTexture, kBlurredTexture, 4, 5,
        TextureFilterMode::kNearest, TextureFilterMode::kBilinear, TextureFilterMode::kNearest, TextureFilterMode::kNearest);
    Function1554150(kDepthOfField, shader, param, kTargetTexture);

    param = new ImageSpaceShaderParam();
    shader = static_cast<BSImagespaceShader*>(a_mgr->effects.GetAt(ImageSpaceManager::ISDepthOfFieldFogged));
    param->Function150b630(shader->vsConstantNames.Size() - 1, shader->psConstantNames.Size());
    effectParams.SetAt(kDepthOfFieldFogged, param);
    Function1554480(kDepthOfFieldFogged, kSourceTexture, kBlurredTexture, 4, 5,
        TextureFilterMode::kAnisotropic, TextureFilterMode::kBilinear, TextureFilterMode::kNearest, TextureFilterMode::kNearest);
    Function1554150(kDepthOfFieldFogged, shader, param, kTargetTexture);

    param = new ImageSpaceShaderParam();
    shader = static_cast<BSImagespaceShader*>(a_mgr->effects.GetAt(ImageSpaceManager::ISDepthOfFieldMaskedFogged));
    param->Function150b630(shader->vsConstantNames.Size() - 1, shader->psConstantNames.Size());
    effectParams.SetAt(kDepthOfFieldMaskedFogged, param);
    Function1554550(kDepthOfFieldMaskedFogged, kSourceTexture, kBlurredTexture, 4, 5, kMaskTexture,
        TextureFilterMode::kAnisotropic, TextureFilterMode::kBilinear, TextureFilterMode::kNearest, TextureFilterMode::kNearest, TextureFilterMode::kNearest);
    Function1554150(kDepthOfFieldMaskedFogged, shader, param, kTargetTexture);
}
