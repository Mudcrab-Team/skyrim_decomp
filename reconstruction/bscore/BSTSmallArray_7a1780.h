// Source exposure: mixed (community declarations through BSTSmallArray_19aa30.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in BSTSmallArray_19aa30.h, with Element7a18b0
// Element7a1780, unk00, unk08, unk10: STANDIN GUESS(low); two parts have the destructor of Element7a18b0
#pragma once

#include "BSTSmallArray_19aa30.h"

#include <cstdint>

// The element of the array; its destructor is the implicit one.
struct Element7a1780
{
    Element7a18b0 unk00;     // 00
    Element7a18b0 unk08;     // 08
    std::uint64_t unk10[2];  // 10
};
static_assert(sizeof(Element7a1780) == 0x20, "Element7a1780 size");
