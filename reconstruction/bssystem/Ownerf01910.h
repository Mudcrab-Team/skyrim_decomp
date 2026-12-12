// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xf01830 (bssystem/BSResourceNiBinaryStream_f01830): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::Stream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal view
// StreamBuffer: GUESS(low)
// BSResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionf01910, Ownerf01910: GUESS(low) STANDIN
// stream, buffer, streamPos: GUESS(low) STANDIN
#pragma once
#include "BSResourceNiBinaryStream_f01830.h"

class Ownerf01910
{
public:
    // Reads through the in-memory block when there is one, otherwise through the stream when its mode allows it.
    void Functionf01910(void* data, std::uint32_t size);

    std::uint8_t         unk00[0x20];
    BSResource::Stream*  stream;
    StreamBuffer*        buffer;
    std::uint64_t        streamPos;
};
static_assert(offsetof(Ownerf01910, streamPos) == 0x30, "own words: position offset");
