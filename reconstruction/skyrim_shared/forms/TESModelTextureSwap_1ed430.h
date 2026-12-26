// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESModelTextureSwap, TESModelTextureSwap::AlternateTexture, TESModelTextureSwap::alternateTextures, TESModelTextureSwap::numAlternateTextures, BGSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AlternateTexture::textureSet, AlternateTexture::index3D, AlternateTexture::unk0C, AlternateTexture::name3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap::ClearAlternateTextures, AlternateTexture::~AlternateTexture, TESModelTextureSwap::unk00, TESModelTextureSwap::unk34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class BGSTextureSet;

// The model part in front of the texture list is held as plain storage.
class TESModelTextureSwap
{
public:
    struct AlternateTexture
    {
        ~AlternateTexture() = default;  // callee at 0x1edd70; only the name has to be released

        BGSTextureSet* textureSet;  // 00
        std::uint32_t  index3D;     // 08
        std::uint32_t  unk0C;       // 0C
        BSFixedString  name3D;      // 10
    };
    static_assert(sizeof(AlternateTexture) == 0x18, "AlternateTexture size");

    void ClearAlternateTextures();  // compared: 0x1ed430

    std::uint8_t      unk00[0x28];           // 00
    AlternateTexture* alternateTextures;     // 28
    std::uint32_t     numAlternateTextures;  // 30
    std::uint32_t     unk34;                 // 34
};
static_assert(offsetof(TESModelTextureSwap, alternateTextures) == 0x28, "TESModelTextureSwap::alternateTextures offset");
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");
