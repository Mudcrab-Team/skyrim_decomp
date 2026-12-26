// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through ImageSpaceEffectMap_15850e0.h's slot name; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kCombineParam, param, width, height, horizontal, vertical, scale: GUESS(low)
// 0x1584800 ImageSpaceEffectFullScreenBlur_1584800::UpdateParams
// CI hash: 0x1584800 ?UpdateParams@ImageSpaceEffectFullScreenBlur_1584800@@UEAA_NPEAVImageSpaceEffectParam@@@Z
// Adapted bodies: none.
#include "ImageSpaceEffectFullScreenBlur_1584800.h"

#include "ImageSpaceShaderParam_152b1e0.h"

// The parameter block of the last pass.
const std::uint32_t kCombineParam = 8;

// Sets up the first and the last pass of the blur: texel sizes of their source textures, and the blur scale for the last one.
bool ImageSpaceEffectFullScreenBlur_1584800::UpdateParams(ImageSpaceEffectParam*)
{
    std::int32_t width;
    std::int32_t height;
    Function1555030(textures[1], &width, &height);
    float horizontal = static_cast<float>(width);
    float vertical = static_cast<float>(height);
    ShaderParam152b170* param = params[0];
    reinterpret_cast<ImageSpaceShaderParam*>(param)->Function152b1e0();
    param->Function152b170(0, 0.0f, 0.0f, 0.0f, 0.0f);
    param->Function152b170(1, 1.0f / horizontal, 1.0f / vertical, 0.0f, 0.0f);

    Function1555030(textures[0], &width, &height);
    horizontal = static_cast<float>(width);
    vertical = static_cast<float>(height);
    param = params[kCombineParam];
    reinterpret_cast<ImageSpaceShaderParam*>(param)->Function152b1e0();
    const float scale = g_global333d40a0->blurScale;
    param->Function152b170(0, 1.0f, 0.0f, 0.0f, 0.0f);
    param->Function152b170(1, 1.0f / horizontal, 1.0f / vertical, scale < 1.0f ? scale : 1.0f, 0.0f);
    g_blurScale3698f10 = scale;
    return false;
}
