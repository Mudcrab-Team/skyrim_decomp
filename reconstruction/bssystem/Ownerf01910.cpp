// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xf01830 (bssystem/BSResourceNiBinaryStream_f01830): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xf01910 Ownerf01910::Functionf01910
#include "Ownerf01910.h"

// guess: same compiled code as matched 0xf01830 apart from relocated fields; its role here is not established.
void Ownerf01910::Functionf01910(void* data, std::uint32_t size)
{
    std::uint64_t done = 0;
    if (buffer) {
        buffer->ReadAtf01f10(data, streamPos, size, done);
        streamPos += done;
        return;
    }
    if (!(stream->flags & BSResource::Stream::kWriteMode)) {
        stream->ReadBytes(data, size, done);
    }
    streamPos += done;
}
