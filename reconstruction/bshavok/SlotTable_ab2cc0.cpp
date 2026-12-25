// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab2cc0 SlotTable::AllocateSlot
// CI hash: 0xab2cc0 ?AllocateSlot@SlotTable@@QEAAHXZ
// Adapted bodies: none
#include "SlotTable_ab2cc0.h"

// Takes a free slot, or adds one, and clears it.
std::int32_t SlotTable::AllocateSlot()
{
    std::int32_t index = firstFree;
    if (index != -1) {
        firstFree = slots._data[index].nextFree;
        ClearSlot(index);
        return index;
    }
    index = slots._size;
    if (index == (slots._capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOneMore(*allocator, &slots, sizeof(Slot));
    }
    std::int32_t& size = slots._size;
    size++;
    ClearSlot(index);
    return index;
}
