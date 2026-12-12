// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xf018a0 (bssystem/BSResourceNiBinaryStream_f018a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::Stream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal view
// StreamBuffer: GUESS(low)
// BSResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionf01980, Ownerf01980: GUESS(low) STANDIN
// stream, buffer, streamPos: GUESS(low) STANDIN
#pragma once
#include "BSResourceNiBinaryStream_f018a0.h"

class Ownerf01980
{
public:
    // Writes through the in-memory block when there is one, otherwise through the stream when its mode allows it.
    void Functionf01980(const void* data, std::uint32_t size);

    std::uint8_t         unk00[0x20];
    BSResource::Stream*  stream;
    StreamBuffer*        buffer;
    std::uint64_t        streamPos;
};
static_assert(offsetof(Ownerf01980, streamPos) == 0x30, "own words: position offset");
