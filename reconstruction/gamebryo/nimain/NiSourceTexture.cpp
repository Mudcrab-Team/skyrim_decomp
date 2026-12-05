// Source exposure: mixed (names and declarations from community headers; the listing of the pinned image).
// Code origin: hand-written from the local listing; names and declarations from the community header named in NiSourceTexture.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xef3500 NiSourceTexture::Unk_25
// 0xef3520 NiSourceTexture::Unk_26
// 0xef3c00 NiSourceTexture::NiSourceTexture
// Cookbook: 0xef3c00 31
// Drafted by v-macrev, assisted by claude-opus-5-5.
#include "NiSourceTexture.h"

// TextureListCriticalSection, g_textureListLock, g_textureListHead, g_textureListTail: GUESS(low); global texture list and lock.
struct TextureListCriticalSection;
extern TextureListCriticalSection g_textureListLock;
extern NiTexture* g_textureListHead;
extern NiTexture* g_textureListTail;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(TextureListCriticalSection* a_cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(TextureListCriticalSection* a_cs);
// TextureLookupState, g_textureLookupState, LookupRendererTexture, UpdateRendererTexture: STANDIN GUESS(low); names invented
struct TextureLookupState;
extern TextureLookupState g_textureLookupState;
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

void NiTexture::AddTextureToList()
{
    EnterCriticalSection(&g_textureListLock);
    if (!g_textureListHead) {
        g_textureListHead = this;
    }
    if (g_textureListTail) {
        g_textureListTail->next = this;
        prev = g_textureListTail;
    } else {
        prev = nullptr;
    }
    g_textureListTail = this;
    next = nullptr;
    LeaveCriticalSection(&g_textureListLock);
}

NiTexture::NiTexture()
{
    unk28 = 0xFFFFFF;
    AddTextureToList();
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
