// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GMemoryHeap_e00f30.h, GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResource, GFxResource::AddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// interface_, data, FontKeyData, resource, source, g_fontKeyInterface, GFxFontKey, Create: GUESS(low); offsets and sizes are from the listing
// ResourceKey: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl_d4fb10.h"
#include "GMemoryHeap_e00f30.h"

class GFxResource
{
public:
    void AddRef();  // callee at 0xd077d0
};
struct ResourceKey
{
    ResourceKey(const void* a_interface, GRefCountImpl* a_data);  // callee at 0xd06930

    void*          interface_;  // 00
    GRefCountImpl* data;        // 08
};
class FontKeyData : public GRefCountImpl
{
public:
    // Keeps both objects alive.
    FontKeyData(GFxResource* a_resource, GRefCountImpl* a_source)
    {
        if (a_resource) {
            a_resource->AddRef();
        }
        resource = a_resource;
        if (a_source) {
            a_source->AddRef();
        }
        source = a_source;
    }
    ~FontKeyData() override;
    static void* operator new(std::size_t a_size) { return g_globalHeap->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    GFxResource*   resource;  // 10
    GRefCountImpl* source;    // 18
};
extern const void* const g_fontKeyInterface;
struct GFxFontKey
{
    static ResourceKey Create(GFxResource* a_resource, GRefCountImpl* a_source);
};
