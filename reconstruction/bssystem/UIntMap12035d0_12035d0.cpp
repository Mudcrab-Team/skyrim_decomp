// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x3df830 (reconstruction/bssystem/UIntMap3df830_3df830.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x12035d0 UIntMap12035d0::Find
// CI hash: 0x12035d0 ?Find@UIntMap12035d0@@QEBA_NAEBIPEAI@Z
// Adapted bodies: none
#include "UIntMap12035d0_12035d0.h"

bool UIntMap12035d0::Find(const std::uint32_t& key, std::uint32_t* valueOut) const
{
    std::uint32_t hash;
    HashKeyce2570(&hash, key);
    bool found = false;
    if (entries) {
        const UIntMapEntry12035d0* entry = &entries[hash & (capacity - 1)];
        if (entry->next) {
            const std::uint32_t wanted = key;
            do {
                if (entry->key == wanted) {
                    *valueOut = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return found;
}
