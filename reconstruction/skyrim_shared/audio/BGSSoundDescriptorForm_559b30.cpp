// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x559b30 BGSSoundDescriptorForm::Function559b30
// Adapted bodies: none
#include "BGSSoundDescriptorForm_559b30.h"

std::uint64_t BGSSoundDescriptorForm::Function559b30()
{
    std::uint32_t key = 0;
    if (this) {
        SizeOf32ce2240(&key, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(this)), 1);
        std::uint32_t hash;
        HashKeyce2570(&hash, key);
        if (g_soundEntries559b30) {
            const SoundEntry559b30* entry = &g_soundEntries559b30[hash & (g_soundCapacity559b30 - 1)];
            if (entry->next) {
                do {
                    if (entry->key == key) {
                        return entry->value;
                    }
                    entry = entry->next;
                } while (entry != g_soundSentinel559b30);
            }
        }
    }
    return 0;
}
