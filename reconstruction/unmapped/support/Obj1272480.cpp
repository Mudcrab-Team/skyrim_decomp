// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x62e660 (reconstruction/unmapped/support/Obj62e660.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x1272480 Obj1272480::Clear
// CI hash: 0x1272480 ?Clear@Obj1272480@@QEAAXII@Z
// Adapted bodies: none.
#include "Obj1272480.h"

// Empties the entries in the range.
void Obj1272480::Clear(std::uint32_t a_index, std::uint32_t a_count)
{
    Entry1272480* entry = entries + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i, ++entry) {
        entry->first = nullptr;
        entry->second = nullptr;
    }
}
