// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BSLightingShaderProperty_151bf00.h; sibling decompilation code, names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSourceTexture, BSShaderMaterial, BSEffectShaderMaterial, sourceTexture, greyscaleTexture, sourceTexturePath, greyscaleTexturePath, BSEffectShaderProperty, a_geometry, a_other: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_defaultTexture3336448, unk00, unk68, EffectShaderEntry, a_size, GetMaterial, NotEqualeb12c0, a_string, operator new: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSLightingShaderProperty_151bf00.h"

class NiSourceTexture : public NiObject
{
};

extern NiSourceTexture* g_defaultTexture3336448;  // 0x3336448

// The part of an effect material that holds its two textures and their file names.
class BSShaderMaterial
{
};

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    std::uint8_t               unk00[0x58];        // 00
    NiPointer<NiSourceTexture> sourceTexture;      // 58
    NiPointer<NiSourceTexture> greyscaleTexture;   // 60
    std::uint8_t               unk68[0x08];        // 68
    BSFixedString              sourceTexturePath;  // 70
    BSFixedString              greyscaleTexturePath;  // 78
};
static_assert(offsetof(BSEffectShaderMaterial, sourceTexture) == 0x58, "sourceTexture offset");
static_assert(sizeof(BSEffectShaderMaterial) == 0x80, "BSEffectShaderMaterial size");

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    struct EffectShaderEntry
    {
        EffectShaderEntry();  // callee at 0x152ac80

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        std::uint8_t unk00[0x28];  // 00
    };
    static_assert(sizeof(EffectShaderEntry) == 0x28, "EffectShaderEntry size");

    bool SetupGeometry(BSGeometry* a_geometry) override;  // 27

    BSEffectShaderMaterial* GetMaterial() const { return static_cast<BSEffectShaderMaterial*>(material); }
};

// Declared as BSFixedString::operator!= in the merged BSFixedString_eb12c0.h.
bool NotEqualeb12c0(const BSFixedString& a_string, const char* a_other);  // callee at 0xeb12c0
