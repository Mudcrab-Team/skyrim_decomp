// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142880000_e_f4.cpp:110
// ImageSpaceEffectWaterDisplacement: EXE_RTTI
// ImageSpaceEffect: CRASHLOGGER_PDB(59818@2026.10.24); ImageSpaceEffect::ctor
// ImageSpaceEffectWaterDisplacement::ImageSpaceEffectWaterDisplacement, textures, spPartialScreenTriShape, fTime, fLastTime, fTimeBetweenRipples, fTimeFromLastRipple, fTimeBetweenSimulations, fTimeFromLastSimulation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TextureArray, RippleSettings, unk00, unk04, unk08, unk0C, unk58, g_waterDisplacementEffect, g_rippleTimer, g_rainRipples, g_wadeRipples: GUESS(low)
// SetSize: GUESS(low); the call that sizes the member textures in Fallout 4, where its type is an engine array
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class TextureArray
{
public:
    void SetSize(std::uint32_t a_size);  // callee at 0x150b8f0

    std::uint8_t unk00[0x18];
};

class ImageSpaceEffect
{
public:
    ImageSpaceEffect();  // callee at 0x1553950
    virtual ~ImageSpaceEffect();

    std::uint8_t unk08[0x38];
    TextureArray textures;  // 40
    std::uint8_t unk58[0x38];
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

// Four numbers the water simulation reads together.
struct RippleSettings
{
    float unk00;
    float unk04;
    float unk08;
    float unk0C;
};

class ImageSpaceEffectWaterDisplacement : public ImageSpaceEffect
{
public:
    ImageSpaceEffectWaterDisplacement();  // compared: 0x155af40
    ~ImageSpaceEffectWaterDisplacement() override;

    NiPointer<NiRefObject> spPartialScreenTriShape;  // 90
    float                  fTime;                    // 98
    float                  fLastTime;                // 9C
    float                  fTimeBetweenRipples;      // A0
    float                  fTimeFromLastRipple;      // A4
    float                  fTimeBetweenSimulations;  // A8
    float                  fTimeFromLastSimulation;  // AC
};
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, spPartialScreenTriShape) == 0x90, "ImageSpaceEffectWaterDisplacement::spPartialScreenTriShape offset");
static_assert(sizeof(ImageSpaceEffectWaterDisplacement) == 0xB0, "ImageSpaceEffectWaterDisplacement size");

extern ImageSpaceEffectWaterDisplacement* g_waterDisplacementEffect;  // 0x3486918
extern float                              g_rippleTimer;              // 0x34868f8
extern RippleSettings                     g_rainRipples;              // 0x3486978
extern RippleSettings                     g_wadeRipples;              // 0x3486988
