// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x62e660 (reconstruction/unmapped/support/Obj62e660.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x9d53e0 Obj9d53e0::Clear
// CI hash: 0x9d53e0 ?Clear@Obj9d53e0@@QEAAXII@Z
// Adapted bodies: none.
#include "Obj9d53e0.h"

// Empties the entries in the range.
void Obj9d53e0::Clear(std::uint32_t a_index, std::uint32_t a_count)
{
    Entry9d53e0* entry = entries + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i, ++entry) {
        entry->first = nullptr;
        entry->second = nullptr;
    }
}
