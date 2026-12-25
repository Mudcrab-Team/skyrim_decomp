// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x454090 BGSPackageDataRef_454090::Function454090
// Adapted bodies: none.
#include "BGSPackageDataRef_454090.h"

// Looks up the value stored under the global key and runs the scope on its target.
void BGSPackageDataRef_454090::Function454090()
{
    Scope454090 scope;
    Interface454090* found = nullptr;
    Table454090* table = GetTable_450ac0();
    std::uint32_t hash;
    HashKey_ce25f0(&hash, g_key_31e91d8);
    if (table->entries) {
        Entry454090* entry = &table->entries[hash & (table->capacity - 1)];
        if (entry->next) {
            const void* key = g_key_31e91d8;
            do {
                if (entry->key == key) {
                    if (entry->value) {
                        found = entry->value->GetTarget();
                    }
                    break;
                }
                entry = entry->next;
            } while (entry != table->sentinel);
        }
    }
    scope.Apply(static_cast<Holder454090*>(found), 0xff);
    scope.Finish();
}
