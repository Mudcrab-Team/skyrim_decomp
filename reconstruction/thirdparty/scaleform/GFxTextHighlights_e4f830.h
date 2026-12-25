// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Resize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxTextHighlight, format, GFxTextHighlights, Remove, RemoveAt: GUESS(low)
#pragma once

#include "GPtr.h"

// Marks a part of a text with a format.
struct GFxTextHighlight
{
    void*                  unk00[5];  // 00
    GPtr<GRefCountNTSImpl> format;    // 28
    void*                  unk30;     // 30
};
static_assert(sizeof(GFxTextHighlight) == 0x38, "GFxTextHighlight size");

// The marked parts of a text.
class GFxTextHighlights : public GArrayData<GFxTextHighlight>
{
public:
    void Remove(const GRefCountNTSImpl* a_format);  // compared: 0xe4f830
    void Resize(std::uint64_t a_size);              // callee at 0xe4f9e0

    void RemoveAt(std::uint64_t a_index)
    {
        if (size == 1) {
            Resize(0);
        } else {
            data[a_index].~GFxTextHighlight();
            std::memmove(&data[a_index], &data[a_index + 1], (size - a_index) * sizeof(GFxTextHighlight) - sizeof(GFxTextHighlight));
            --size;
        }
    }
};
