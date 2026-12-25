// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GRefCountNTSImpl_d4fb10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxImageResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxImageInfo, GetResource, GMatrixState, Set, unk00, GFxImageHolder, unk10, info, resource, unk28, matrix, unk40, unk48, unk50: GUESS(low); offsets and sizes are from the listing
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
struct GMatrixState
{
    GMatrixState();                      // callee at 0xd06980
    void Set(const void* a_transform);  // callee at 0xd06f30

    std::uint8_t unk00[0x10];  // 00
};
class GFxImageHolder : public GRefCountNTSImpl
{
public:
    GFxImageHolder(GFxImageInfo* a_info, const void* a_transform);
    ~GFxImageHolder() override;

    std::uint64_t          unk10;     // 10
    GPtr<GFxImageInfo>     info;      // 18
    GPtr<GFxImageResource> resource;  // 20
    std::uint64_t          unk28;     // 28
    GMatrixState           matrix;    // 30
    bool                   unk40;     // 40
    std::uint64_t          unk48;     // 48
    std::uint32_t          unk50;     // 50
};
