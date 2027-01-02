// Source exposure: mixed (the pinned image listing; community headers through the merged headers named below).
// Code origin: original, from the pinned image listing; the classes are those of the merged headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GImage, GTexture, InitTexture, kWrap, AddRef: from thirdparty/scaleform/GImageInfo_e6c1a0.h, labelled there
// GRenderer, CreateTexture: from thirdparty/scaleform/GRenderer.h, labelled there; GPtr: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
// g_singleton123ea0: from unmapped/support/FreeFunction_123ea0.h, labelled there; it holds the renderer, as thirdparty/scaleform/FreeFunction_15e19f0.h says
// ImageOwner_15e1a60, NewTexturePtr_15e1a60: GUESS(low) STANDIN
// Function15e1a60, CreateTextureFromImage, unk00, image, texture, a_texture, a_owner, a_renderer, a_image: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GImageInfo_e6c1a0.h"
#include "../../thirdparty/scaleform/GRenderer.h"
#include "FreeFunction_123ea0.h"

// Something that refers to an image; what it is besides that is not known.
struct ImageOwner_15e1a60
{
    std::uint64_t unk00;  // 00
    GImage*       image;  // 08
};
static_assert(offsetof(ImageOwner_15e1a60, image) == 0x8, "image offset");

// Takes over the count that a new texture starts with. The shared GPtr adds a count of its own when it is made from
// a plain pointer.
class NewTexturePtr_15e1a60 : public GPtr<GTexture>
{
public:
    // Becomes the owner of a new texture; the pointer may be null.
    explicit NewTexturePtr_15e1a60(GTexture* a_texture) { _ptr = a_texture; }
};

GTexture* Function15e1a60(const ImageOwner_15e1a60& a_owner);  // compared: 0x15e1a60
