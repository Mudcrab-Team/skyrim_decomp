// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0xff1450 (reconstruction/gamebryo/nimain/BSFurnitureMarkerArrayff1450_ff1450.cpp): source copied with names replaced; member offsets and constants rewritten to this function's values.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x61ff20 BSFurnitureMarkerArray61ff20::Function61ff20
// CI hash: 0x61ff20 ?Function61ff20@BSFurnitureMarkerArray61ff20@@QEAAXI@Z
// Adapted bodies: none
#include "BSFurnitureMarkerArray61ff20_61ff20.h"

void BSFurnitureMarkerArray61ff20::Function61ff20(std::uint32_t a_extra)
{
    const std::uint32_t used = usedCount;
    const std::uint32_t have = slotCount;
    if (used + a_extra > have) {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> helper(this);
        Functionce0c10(helper, have, used + a_extra, sizeof(Element61ff20));
    }
}
