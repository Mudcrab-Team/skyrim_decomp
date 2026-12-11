// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: twin of the matched 0xd8fa00 (reconstruction/thirdparty/scaleform/StringPairHolderd8fa00_d8fa00.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe74440 StringPairHoldere74440::Cleanupe74440
// CI hash: 0xe74440 ?Cleanupe74440@StringPairHoldere74440@@QEAAXXZ
// Adapted bodies: none
#include "StringPairHoldere74440_e74440.h"

#include <intrin.h>

static void ReleaseTaggedString(std::uint64_t taggedPointer)
{
    TaggedStringData* data = reinterpret_cast<TaggedStringData*>(taggedPointer & ~static_cast<std::uint64_t>(3));
    // the count is shared between threads, so it drops atomically
    if (_InterlockedDecrement(&data->refCount) == 0) {
        g_globalHeap3275ae0->Free(data);
    }
}

void StringPairHoldere74440::Cleanupe74440()
{
    ReleaseTaggedString(secondString);
    ReleaseTaggedString(firstString);
    marker = -2;
}
