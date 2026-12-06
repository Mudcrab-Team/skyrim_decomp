// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x19a8d0 (reconstruction/bscore/Owner19a8d0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// data, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner860680: GUESS(low) STANDIN
// BSTArray: GUESS(low) STANDIN
#pragma once
#include "BSScrapArray_1198e0.h"

class Owner860680 :
    public BSTArray
{
public:
    ~Owner860680() noexcept;
};
static_assert(offsetof(Owner860680, data) == 0x08, "data offset");
static_assert(offsetof(Owner860680, size) == 0x18, "size offset");
