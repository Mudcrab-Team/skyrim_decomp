// Near miss: 67.4% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x45c7c0 Function45c7c0
// CI hash: 0x45c7c0 ?Function45c7c0@@YAXXZ
// Adapted bodies: none.
#include "include/45c7c0/FreeFunction_45c7c0.h"

// Looks the global key up in the table and destroys the object its value hands out.
void Function45c7c0()
{
    Map45c7c0*    map = GetMap45c7c0();
    std::uint32_t hash;
    Hash45c7c0(hash, reinterpret_cast<std::uint64_t>(g_key45c7c0));
    Entry45c7c0* entries = map->entries;
    if (!entries) {
        return;
    }
    std::uint32_t index = (map->capacity - 1) & hash;
    Entry45c7c0*  entry = &entries[index];
    if (!entry->next) {
        return;
    }
    do {
        if (entry->key == g_key45c7c0) {
            if (entry->value) {
                delete entry->value->Unk01();
            }
            return;
        }
        entry = entry->next;
    } while (entry != map->sentinel);
}
