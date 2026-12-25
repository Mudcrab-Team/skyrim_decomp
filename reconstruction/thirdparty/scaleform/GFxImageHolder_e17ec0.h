// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxImageResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxImageInfo, GetResource, interface_, data, GFxImageHolder, unk10, info, resource, unk28, key, unk40, unk48, unk50: GUESS(low); offsets and sizes are from the listing
// ResourceKey: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl_d4fb10.h"

class GFxImageResource;
class GFxImageInfo : public GRefCountImpl
{
public:
    virtual GFxImageResource* GetResource();  // 01
};
class GFxImageResource : public GRefCountNTSImpl
{
};
struct ResourceKey
{
    ResourceKey();                                     // callee at 0xd06980
    ResourceKey& operator=(const ResourceKey& a_other);  // callee at 0xd06f30

    void*          interface_;  // 00
    GRefCountImpl* data;        // 08
};
class GFxImageHolder : public GRefCountNTSImpl
{
public:
    GFxImageHolder(GFxImageInfo* a_info, const ResourceKey& a_key);
    ~GFxImageHolder() override;

    std::uint64_t          unk10;     // 10
    GPtr<GFxImageInfo>     info;      // 18
    GPtr<GFxImageResource> resource;  // 20
    std::uint64_t          unk28;     // 28
    ResourceKey           key;        // 30
    bool                   unk40;     // 40
    std::uint64_t          unk48;     // 48
    std::uint32_t          unk50;     // 50
};
