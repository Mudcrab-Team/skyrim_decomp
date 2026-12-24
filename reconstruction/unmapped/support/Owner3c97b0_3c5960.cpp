// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Owner3c97b0::Function3c5960.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3c5960 Owner3c97b0::Function3c5960
// CI hash: 0x3c5960 ?Function3c5960@Owner3c97b0@@QEAAXPEBQEAVBGSHeadPart@@IAEAPEAPEAV2@AEAI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b98c0.cpp:1
// Adapted bodies: Owner3c97b0::Function3c5960, from src/f4global/f4g_1405b98c0.cpp (0x1405b98c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Owner3c97b0_3c5960.h"

// Appends the given head parts to the list, moving the list to a larger block.
void Owner3c97b0::Function3c5960(BGSHeadPart* const* source, std::uint32_t count, BGSHeadPart**& destination,
                                      std::uint32_t& size)
{
    if (count == 0) {
        return;
    }
    std::uint32_t oldCount = size;
    if (destination != 0) {
        BGSHeadPart** newData = new BGSHeadPart*[oldCount + count];
        for (std::uint32_t i = 0; i < size; ++i) {
            newData[i] = destination[i];
        }
        delete[] destination;
        destination = newData;
    } else {
        destination = new BGSHeadPart*[count];
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        destination[static_cast<std::size_t>(oldCount) + i] = source[i];
    }
    // NOTE: original behaviour: only the low 8 bits of the new count are kept.
    size = (std::uint8_t)(oldCount + count);
}
