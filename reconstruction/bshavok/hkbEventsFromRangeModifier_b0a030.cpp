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
        hkArray<WasActive>& flags = wasActiveInPreviousFrame;
        const std::int32_t capacity = flags._capacityAndFlags & 0x3FFFFFFF;
        if (capacity < count) {
            const std::int32_t doubled = capacity * 2;
            ReserveArray(g_containerHeapAllocator, &flags, count < doubled ? doubled : count, sizeof(WasActive));
        }
        WasActive*         added = flags._data + flags._size;
        const std::int32_t numNew = count - flags._size;
        for (std::int32_t i = 0; i < numNew; i++) {
            added[i].value = false;
        }
        flags._size = count;
    }
}
