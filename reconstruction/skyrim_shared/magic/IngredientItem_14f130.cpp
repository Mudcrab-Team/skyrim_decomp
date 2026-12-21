// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14f130 IngredientItem::Function14f130
// Adapted bodies: none.
#include "IngredientItem_14f130.h"
#include <algorithm>

// Builds a 64-bit key from this ingredient's and a_other's form IDs, the larger
// in the high half and the smaller in the low half, and passes it to the
// global map's helper at 0x14f8c0. guess: records or looks up the pair.
void IngredientItem::Function14f130(IngredientItem* a_other)
{
    const std::uint32_t a = formID;
    const std::uint32_t b = a_other->formID;
    const std::uint32_t hi = std::max(a, b);
    const std::uint32_t lo = std::min(b, a);
    std::uint64_t out = 0;
    std::uint64_t key = (static_cast<std::uint64_t>(hi) << 32) | lo;
    g_unk20766C8.Function14f8c0(&key, &key, &out);
}
