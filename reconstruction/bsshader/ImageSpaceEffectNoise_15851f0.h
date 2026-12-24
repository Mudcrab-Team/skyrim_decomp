// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_5_o2.cpp:157
// ImageSpaceEffectNoise: EXE_RTTI
// ImageSpaceEffect, ImageSpaceEffectNoise::ImageSpaceEffectNoise: CRASHLOGGER_PDB(59818@2026.10.24); ImageSpaceEffect::ctor and ImageSpaceEffectNoise::ctor
// textures, p, bIsLoaded: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TextureArray, NoiseTexture, NoiseTextureState, noiseTextures, texture, state, unk00, unk04, unk08, unk0C, unk18, unk58, unk310, kPermutation, g_noiseEffect, g_noisePoint0, g_noisePoint1, g_noisePoint2, g_noisePoint3, g_noisePoint4: GUESS(low)
// SetSize: GUESS(low); the call that sizes the member textures in Fallout 4, where its type is an engine array
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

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

// The state kept beside a texture; -1 stands for no index.
struct NoiseTextureState
{
    NoiseTextureState() :
        unk00(-1),
        unk04(0),
        unk08(0),
        unk0C(0)
    {
    }

    std::int32_t  unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

struct NoiseTexture
{
    NoiseTexture() :
        texture(nullptr),
        unk18(false)
    {
    }

    void*             texture;  // 00
    NoiseTextureState state;    // 08
    bool              unk18;    // 18
};
static_assert(sizeof(NoiseTexture) == 0x20, "NoiseTexture size");

class ImageSpaceEffectNoise : public ImageSpaceEffect
{
public:
    ImageSpaceEffectNoise();  // compared: 0x15851f0
    ~ImageSpaceEffectNoise() override;

    NoiseTexture noiseTextures[4];  // 090
    std::uint8_t p[512];            // 110, the permutation table twice in a row
    std::uint8_t unk310[0x20];      // 310
    bool         bIsLoaded;         // 330
};
static_assert(offsetof(ImageSpaceEffectNoise, p) == 0x110, "ImageSpaceEffectNoise::p offset");
static_assert(offsetof(ImageSpaceEffectNoise, bIsLoaded) == 0x330, "ImageSpaceEffectNoise::bIsLoaded offset");

extern const std::uint8_t     kPermutation[256];  // 0x20d9550
extern ImageSpaceEffectNoise* g_noiseEffect;      // 0x3699128
extern NiPoint3               g_noisePoint0;      // 0x3699130
extern NiPoint3               g_noisePoint1;      // 0x3699140
extern NiPoint3               g_noisePoint2;      // 0x3699150
extern NiPoint3               g_noisePoint3;      // 0x3699160
extern NiPoint3               g_noisePoint4;      // 0x3699170
