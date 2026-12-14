// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xf018a0 (bssystem/BSResourceNiBinaryStream_f018a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xf01980 Ownerf01980::Functionf01980
#include "Ownerf01980.h"

// guess: same compiled code as matched 0xf018a0 apart from relocated fields; its role here is not established.
void Ownerf01980::Functionf01980(const void* data, std::uint32_t size)
{
    std::uint64_t done = 0;
    if (buffer) {
        buffer->WriteAtf02100(data, streamPos, size, done);
        streamPos += done;
        return;
    }
    if ((stream->flags & BSResource::Stream::kWriteMode)) {
        stream->WriteBytes(data, size, done);
    }
    streamPos += done;
}
