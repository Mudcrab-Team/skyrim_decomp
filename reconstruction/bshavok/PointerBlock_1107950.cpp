// Source exposure: mixed (the pinned image listing; through hkMemoryRouter_1107950.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1107950 PointerBlock::Destroy
// CI hash: 0x1107950 ?Destroy@PointerBlock@@QEAAXXZ
// Adapted bodies: none
#include "PointerBlock_1107950.h"

// Gives back every element and then the block itself.
void PointerBlock::Destroy()
{
    void** pointer = pointers;
    for (std::int32_t i = 0; i < numPointers; i++) {
        hkMemoryAllocator* allocator = GetMemoryRouter().temporary;
        allocator->BlockFree(*pointer, elementSize);
        pointer++;
    }
    const std::int32_t numBytes = static_cast<std::int32_t>(static_cast<std::int16_t>(numPointers) * sizeof(void*) + 0x20);
    GetMemoryRouter().temporary->BlockFree(this, numBytes);
}
