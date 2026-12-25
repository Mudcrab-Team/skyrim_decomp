// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GLock_e6ec80.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GLock::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GCacheTable, GetCount, unk00, GRendererCache, unk000, table, GRendererProxy, cache: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "GLock_e6ec80.h"

struct GCacheTable
{
    std::int32_t GetCount();  // callee at 0xe9ee40

    std::uint8_t unk00[0xE20];  // 00
};
struct GRendererCache
{
    std::uint8_t unk000[0x90];  // 000
    GCacheTable  table;         // 090
    GLock        lock;          // EB0
};
class GRendererProxy
{
public:
    std::int32_t GetCount() const;

    std::uint8_t    unk00[0x58];  // 00
    GRendererCache* cache;        // 58
};
