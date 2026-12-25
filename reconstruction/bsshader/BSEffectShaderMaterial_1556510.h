// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSEffectShaderMaterial_1556510, Function1556510, unk38, unk3C, unk40, unk44, color, texture, greyscaleTexture, falloff, scale, unk70, unk78, mode, unk81: GUESS(low) STANDIN
// NiRefObject, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); used unchanged from gamebryo/nimain/NiPointer.h
// ShaderMaterial_1556510, unk08, Color_1556510, red, green, blue, alpha, Texture_1556510, MaterialManager_1556510, Function1563d10, material, unknown1, unknown2: GUESS(low) STANDIN
// g_defaultTexture_3336448, g_white_20ceed0, g_manager_32309d8, g_default_34866e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "gamebryo/nimain/NiPointer.h"

struct Color_1556510
{
    float red;
    float green;
    float blue;
    float alpha;
};

struct Texture_1556510 : NiRefObject
{
};

extern Texture_1556510* g_defaultTexture_3336448;
extern Color_1556510 g_white_20ceed0;

struct ShaderMaterial_1556510
{
    ShaderMaterial_1556510();
    virtual ~ShaderMaterial_1556510();

    std::uint8_t unk08[0x30];
};

struct BSEffectShaderMaterial_1556510 : ShaderMaterial_1556510
{
    BSEffectShaderMaterial_1556510() :
        unk38(0.0f),
        unk3C(0.0f),
        unk40(0.0f),
        unk44(0.0f),
        color(g_white_20ceed0),
        texture(g_defaultTexture_3336448),
        greyscaleTexture(g_defaultTexture_3336448),
        falloff(100.0f),
        scale(1.0f),
        unk70(nullptr),
        unk78(nullptr),
        mode(3),
        unk81(0xFF)
    {
    }
    ~BSEffectShaderMaterial_1556510() override;

    static void Function1556510();

    float unk38;                                  // 38
    float unk3C;                                  // 3C
    float unk40;                                  // 40
    float unk44;                                  // 44
    Color_1556510 color;                          // 48
    NiPointer<Texture_1556510> texture;           // 58
    NiPointer<Texture_1556510> greyscaleTexture;  // 60
    float falloff;                                // 68
    float scale;                                  // 6C
    void* unk70;                                  // 70
    void* unk78;                                  // 78
    std::uint8_t mode;                            // 80
    std::uint8_t unk81;                           // 81
};
static_assert(offsetof(BSEffectShaderMaterial_1556510, mode) == 0x80, "mode offset");

struct MaterialManager_1556510
{
    BSEffectShaderMaterial_1556510* Function1563d10(BSEffectShaderMaterial_1556510* material, std::uint32_t unknown1, bool unknown2);
};
extern MaterialManager_1556510* g_manager_32309d8;
extern BSEffectShaderMaterial_1556510* g_default_34866e0;
