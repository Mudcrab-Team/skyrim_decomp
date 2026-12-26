// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ed6e0 TESModelTextureSwap::RemoveAlternateTexture
// CI hash: 0x1ed6e0 ?RemoveAlternateTexture@TESModelTextureSwap@@QEAAXI@Z
// Adapted bodies: none
#include "TESModelTextureSwap_1ed6e0.h"

#include "bscore/AutoMemContext.h"

// Marks a texture that belongs to no part of the model.
constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

// Drops the alternate texture of one part of the model; the last entry moves into its place.
void TESModelTextureSwap::RemoveAlternateTexture(std::uint32_t a_index3D)
{
    AutoMemContext context(0x65);
    if (a_index3D != kNoIndex) {
        for (std::uint32_t i = 0; i < numAlternateTextures; ++i) {
            if (alternateTextures[i].index3D == a_index3D) {
                alternateTextures[i] = alternateTextures[numAlternateTextures - 1];
                --numAlternateTextures;
                i = numAlternateTextures;
            }
        }
    }
}
