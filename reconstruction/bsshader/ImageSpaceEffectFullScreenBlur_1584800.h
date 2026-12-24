// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through ImageSpaceEffectMap_15850e0.h's slot name; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceEffectFullScreenBlur_1584800: STANDIN EXE_RTTI
// UpdateParams: CRASHLOGGER_PDB(59818@2026.10.24); the name another effect has in this slot
// unk08, unk38, params, textures, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, a_param: GUESS(low)
// Global333d40a0, g_global333d40a0, Global333d40a0::blurScale: GUESS(low) STANDIN; named as in the merged unit bsscript/ConsoleFunctions_37bf90.h, reduced to the member used here
// g_blurScale3698f10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_1555030.h"
#include "../unmapped/support/ShaderParam152b170.h"

class ImageSpaceEffectParam;

struct Global333d40a0
{
    std::uint8_t unk000[0x128];  // 000
    float        blurScale;      // 128
};
static_assert(offsetof(Global333d40a0, blurScale) == 0x128, "Global333d40a0::blurScale offset");

extern Global333d40a0* g_global333d40a0;     // data: 0x33d40a0
extern float           g_blurScale3698f10;  // data: 0x3698f10

class ImageSpaceEffectFullScreenBlur_1584800
{
public:
    virtual ~ImageSpaceEffectFullScreenBlur_1584800();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual bool UpdateParams(ImageSpaceEffectParam* a_param);  // 07, compared: 0x1584800

    std::uint8_t         unk08[0x28];  // 08
    ShaderParam152b170** params;       // 30
    std::uint8_t         unk38[0x10];  // 38
    TextureSlot1555030** textures;     // 48
};
static_assert(offsetof(ImageSpaceEffectFullScreenBlur_1584800, params) == 0x30, "ImageSpaceEffectFullScreenBlur_1584800::params offset");
static_assert(offsetof(ImageSpaceEffectFullScreenBlur_1584800, textures) == 0x48, "ImageSpaceEffectFullScreenBlur_1584800::textures offset");
