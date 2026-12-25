// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13f1f30 Function13f1f30
// Adapted bodies: none.
#include "FreeFunction_13f1f30.h"

// Refill the vector with a pointer to every record of the queried table, returning the query status.
int Function13f1f30(void* source, void* key, std::vector<Record_13f1f30*>& records)
{
    records.clear();
    Table_13f1f30* table;
    int status = Query_13f1f30(source, key, &table, 2);
    if (status == 0) {
        Record_13f1f30* record = table->entries;
        records.reserve(table->count);
        for (; record != table->entries + table->count; ++record) {
            records.push_back(&*record);
        }
    }
    return status;
}
