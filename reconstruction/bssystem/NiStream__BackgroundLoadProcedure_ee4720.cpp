// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0xee4720 NiStream__BackgroundLoadProcedure::Functionee4720
// CI hash: 0xee4720 ?Functionee4720@NiStream__BackgroundLoadProcedure@@UEAAIXZ

#include "NiStream__BackgroundLoadProcedure_ee4720.h"

namespace {
// Counts one finished load, wakes the thread that waits for loads and returns the pending count.
// The helper and its return value are inferred.
inline long SignalPendingLoad()
{
    // count the finished load before the waiting thread wakes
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
