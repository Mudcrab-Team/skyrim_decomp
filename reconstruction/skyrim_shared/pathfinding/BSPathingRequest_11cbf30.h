// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSPathingRequest: GUESS(low)
// BSPathingRequest::Func6_1410B9E40: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingLogSink, PathingLogSinkVtable, Format: GUESS(low); the sink object and its sixth virtual slot are read from the listing
// CopyPathingBuffer: GUESS(low); the three-argument buffer copy called before each sink call, target 0x11b7d90
// unk00, start, goal, unkA0: GUESS(low); opaque storage, only the offsets 0x10 and 0x58 are read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

struct PathingLogSink;
struct PathingLogSinkVtable {
    void* preceding[6];
    void (*Format)(PathingLogSink*, std::int32_t, std::int32_t, const char*, void*);
};
struct PathingLogSink {
    PathingLogSinkVtable* vtable;
};

void CopyPathingBuffer(void* a_dst, const void* a_src, std::size_t a_size);

class BSPathingRequest
{
public:
    void Func6_1410B9E40(PathingLogSink* a_sink);

    std::uint8_t unk00[0x10];
    std::uint8_t start[0x48];
    std::uint8_t goal[0x48];
    std::uint8_t unkA0[0x60];
};
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");
