// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc713f0 PairMapc713f0::IsOk
// CI hash: 0xc713f0 ?IsOk@PairMapc713f0@@QEBA?AUHavokBool@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "PairMapc713f0.h"

hkBool PairMapc713f0::IsOk() const
{
    // Every stored key must be reachable by probing from its hash position.
    for (int i = 0; i <= hashMod; ++i) {
        if (PairKey::IsValid(entries[i].key)) {
            for (std::uint32_t probe = PairKey::Hash(entries[i].key, hashMod);
                 !PairKey::Equal(entries[probe].key, entries[i].key);
                 probe = (probe + 1) & hashMod) {
            }
        }
    }
    return true;
}
