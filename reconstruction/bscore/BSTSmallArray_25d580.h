// Source exposure: mixed (community declarations through BSTSmallArray_19aa30.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in BSTSmallArray_19aa30.h, with Element7a18b0
// Element25d580, Part25d580, unk00, unk08: STANDIN GUESS(low); the second part has the destructor of Element7a18b0
#pragma once

#include "BSTSmallArray_19aa30.h"

#include <cstdint>

// guess: a pointer that is released when the element goes.
struct Part25d580
{
    ~Part25d580();  // callee at 0x19adc0

    void* unk00;  // 00
};

// The element of the array; its destructor is the implicit one.
struct Element25d580
{
    Part25d580    unk00;  // 00
    Element7a18b0 unk08;  // 08
};
static_assert(sizeof(Element25d580) == 0x10, "Element25d580 size");
