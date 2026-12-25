// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbEventRangeDataArray, hkbEventsFromRangeModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// eventData, WasActive, value, Activate, unk10, eventRanges, wasActiveInPreviousFrame: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbEventsFromRangeModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbEventRangeDataArray : public hkReferencedObject
{
public:
    hkArray<void*> eventData;  // 10
};

class hkbContext;

struct WasActive
{
    bool value;  // 0
};

class hkbEventsFromRangeModifier : public hkReferencedObject
{
public:
    void Activate(const hkbContext& a_context);

    std::uint8_t            unk10[0x48];               // 10
    hkbEventRangeDataArray* eventRanges;               // 58
    hkArray<WasActive>      wasActiveInPreviousFrame;  // 60
};
