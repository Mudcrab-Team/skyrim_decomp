// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6101c0 Function6101c0
// Adapted bodies: none
// Function6101c0, Table_6101c0, g_table_6101c0, Helper_eb0f90, Helper_eb1100: GUESS(low) STANDIN
#include "FreeFunction_6101c0.h"

// Acquires a handle, checks whether it appears in g_table_6101c0, and releases the handle.
bool Function6101c0(void* unused1, void* unused2)
{
    (void)unused1;
    (void)unused2;
    void* key;
    Helper_eb0f90(&key);
    Table_6101c0* table = g_table_6101c0;
    std::uint32_t count = table->count_18;
    if (count != 0u) {
        void** it = table->entries_08;
        void** end = it + count;
        while (it != end) {
            if (*it == key) {
                Helper_eb1100(&key);
                return true;
            }
            ++it;
        }
    }
    Helper_eb1100(&key);
    return false;
}
