// Source exposure: mixed (names and declarations from community headers; the listing of the pinned image; sibling symbol-file names).
// Code origin: hand-written from the local listing; names and declarations from the community header named in NiSourceTexture.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xef3500 NiSourceTexture::Unk_25
// 0xef3520 NiSourceTexture::Unk_26
// CrashLogger names 0xef3c00 for the base NiTexture constructor, which is inlined into this one.
// 0xef3c00 NiSourceTexture::NiSourceTexture
// CI hash: 0xef3c00 ??0NiSourceTexture@@QEAA@XZ
// Cookbook: 0xef3c00 31
#include "NiSourceTexture.h"

std::uint64_t LookupRendererTexture(TextureLookupState* a_state, BSGraphicsTexture* a_texture);
std::uint64_t UpdateRendererTexture(TextureLookupState* a_state, BSGraphicsTexture* a_texture);

// Unk_25 is the community name; the community header says it returns 0, the listing consults the renderer texture.
std::uint64_t NiSourceTexture::Unk_25()
{
    if (rendererTexture) {
        return LookupRendererTexture(&g_textureLookupState, rendererTexture);
    }
    return 0;
}

// Unk_26 is the community name; same shape as Unk_25 with the neighbouring helper.
std::uint64_t NiSourceTexture::Unk_26()
{
    if (rendererTexture != nullptr) {
        return UpdateRendererTexture(&g_textureLookupState, rendererTexture);
    }
    return 0;
}

NiSourceTexture::NiSourceTexture()
{
    flags.isStatic = 0;
    flags.isDirect = 0;
    flags.isPersistent = 1;
    flags.unk3 = 1;
    flags.unk4 = 0;
    flags.unk5 = 0;
}
