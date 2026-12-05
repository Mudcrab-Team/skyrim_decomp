// Source exposure: mixed (community headers, symbol tables, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0xee4720 NiStream__BackgroundLoadProcedure::Functionee4720
// CI hash: 0xee4720 ?Functionee4720@NiStream__BackgroundLoadProcedure@@UEAAIXZ

#include "NiStream__BackgroundLoadProcedure_ee4720.h"

namespace {
// Counts one finished load, wakes the consumer and returns the pending count. NiStream 0xee43b0
// runs the same sequence and returns the count; here the caller ignores it.
inline long SignalPendingLoad()
{
    // counter is shared with the consuming thread
    _InterlockedIncrement(&g_pendingCount);
    ReleaseSemaphore(g_semaphore, 1, nullptr);
    return g_pendingCount;
}
}  // namespace

std::uint32_t NiStream__BackgroundLoadProcedure::Functionee4720()
{
    NiStream* const stream = _stream;
    if (stream->iStr == nullptr) {
        stream->unk2DC = stream->Load(stream->inputFilePath);
    } else {
        stream->unk2DC = stream->LoadStream();
    }
    stream->Unk_07();
    SignalPendingLoad();
    return 0;
}
