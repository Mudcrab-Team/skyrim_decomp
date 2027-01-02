// Source exposure: mixed (the pinned image listing; community headers through the included merged headers).
// Code origin: adapted in part: CreateTextureFromImage has the steps of the merged Function123d30; the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15e1a60 Function15e1a60
// Adapted bodies: CreateTextureFromImage, from Function123d30 in reconstruction/unmapped/support/FreeFunction_123d30.cpp.
#include "FreeFunction_15e1a60.h"

// Makes a texture with the pixels of an image; null when the renderer gives none or the texture does not take the
// image. The game also has this function on its own at 0x123d30, where the merged unit names the types by address.
inline GTexture* CreateTextureFromImage(GRenderer* a_renderer, GImageBase* a_image)
{
    NewTexturePtr_15e1a60 texture(a_renderer->CreateTexture());
    if (texture && texture->InitTexture(a_image, GTexture::kWrap)) {
        // The caller gets a count of its own.
        texture->AddRef();
        return texture.get();
    }
    return nullptr;
}

// Makes a texture of the global renderer from the image of a_owner.
GTexture* Function15e1a60(const ImageOwner_15e1a60& a_owner)
{
    return CreateTextureFromImage(static_cast<GRenderer*>(g_singleton123ea0), a_owner.image);
}
