// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb0a030 hkbEventsFromRangeModifier::Activate
// CI hash: 0xb0a030 ?Activate@hkbEventsFromRangeModifier@@QEAAXAEBVhkbContext@@@Z
// Adapted bodies: none
#include "hkbEventsFromRangeModifier_b0a030.h"

// No event was active before the first frame.
void hkbEventsFromRangeModifier::Activate(const hkbContext&)
{
    if (eventRanges) {
        const std::int32_t count = eventRanges->eventData._size;
        SetArraySize(wasActiveInPreviousFrame, 0);
        ReserveExactly(wasActiveInPreviousFrame, count);
        SetArraySizeWithValue(wasActiveInPreviousFrame, count, false);
    }
}
