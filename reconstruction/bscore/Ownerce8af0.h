// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below. Stamped as a twin of matched 0xce8a90 (bscore/MemoryHeap_ce8a90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerce8af0: GUESS(low) STANDIN
// AbstractHeap, ReleaseAllPagesCec1c0, unk2A9: GUESS(low) STANDIN
#pragma once
#include "MemoryHeap_ce8a90.h"

class Ownerce8af0 : public AbstractHeap
{
public:
    ~Ownerce8af0() override;

    void ReleaseAllPagesCec1c0();

    bool          deletingHeap;
    std::uint8_t  unk2A9[7];
};
static_assert(sizeof(Ownerce8af0) == 0x2B0, "memory heap size");
