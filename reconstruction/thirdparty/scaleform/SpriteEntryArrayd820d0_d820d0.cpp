// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: twin of the matched 0xd65620 (reconstruction/thirdparty/scaleform/SpriteEntryArrayd65620_d65620.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd820d0 SpriteEntryArrayd820d0::Resize
// CI hash: 0xd820d0 ?Resize@SpriteEntryArrayd820d0@@QEAAX_K@Z
// Adapted bodies: as stated in the header.
#include "SpriteEntryArrayd820d0_d820d0.h"

void SpriteEntryArrayd820d0::Resize(std::size_t newSize)
{
    const std::size_t oldSize = count;
    ResizeNoConstruct(this, newSize);
    if (newSize > oldSize) {
        SpriteEntryd820d0* slot = entries + oldSize;
        for (std::size_t remaining = newSize - oldSize; remaining != 0; --remaining) {
            ::new (slot) SpriteEntryd820d0();
            ++slot;
        }
    }
}
