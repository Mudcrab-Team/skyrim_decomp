// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ed430 TESModelTextureSwap::ClearAlternateTextures
// CI hash: 0x1ed430 ?ClearAlternateTextures@TESModelTextureSwap@@QEAAXXZ
// 0x1edd80 TESModelTextureSwap::AlternateTexture::`vector deleting destructor'
// CI hash: 0x1edd80 ??_EAlternateTexture@TESModelTextureSwap@@QEAAPEAXI@Z
// Adapted bodies: none
#include "TESModelTextureSwap_1ed430.h"

#include "bscore/AutoMemContext.h"

// Destroys the alternate textures of the model and leaves the list empty. The array delete also makes the compiler emit
// the vector deleting destructor of the element, compared at 0x1edd80.
void TESModelTextureSwap::ClearAlternateTextures()
{
    AutoMemContext context(0x65);
    if (alternateTextures) {
        delete[] alternateTextures;
        alternateTextures = nullptr;
    }
    numAlternateTextures = 0;
}
