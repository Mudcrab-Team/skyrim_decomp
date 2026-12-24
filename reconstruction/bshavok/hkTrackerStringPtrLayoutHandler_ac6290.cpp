// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac6290 hkTrackerStringPtrLayoutHandler::Slot04
// CI hash: 0xac6290 ?Slot04@hkTrackerStringPtrLayoutHandler@@UEAAXPEAXAEBULayoutType@@AEBVMemorySnapshot@@PEBVhkStringPtr@@AEAU?$hkArray@UTrackedBlock@@@@@Z
// Adapted bodies: none
#include "hkTrackerStringPtrLayoutHandler_ac6290.h"

// The characters that a string owns, when the snapshot knows their block.
void hkTrackerStringPtrLayoutHandler::Slot04(void* a_unk1, const LayoutType& a_type, const MemorySnapshot& a_snapshot, const hkStringPtr* a_string, hkArray<TrackedBlock>& a_blocks)
{
    const std::uintptr_t chars = a_string->_stringAndFlag;
    if (chars && (chars & 1)) {
        const TypeTree* tree = a_type.unk30;
        void* start = static_cast<HeapAllocator*>(GetMemoryRouter().heap)->GetBlockStart(a_string->GetChars());
        if (FindBlock(a_snapshot, start)) {
            TrackedBlock&      block = a_blocks.ExpandOne(g_containerHeapAllocator);
            const std::int32_t length = a_string->GetLength();
            const std::int64_t numBytes = static_cast<std::int64_t>((a_string->_stringAndFlag & ~static_cast<std::uintptr_t>(1)) + length - reinterpret_cast<std::uintptr_t>(start) + 1);
            block.start = start;
            block.size = static_cast<std::int32_t>(numBytes);
            block.type = tree->unk30;
            block.numBytes = numBytes;
        }
    }
}
