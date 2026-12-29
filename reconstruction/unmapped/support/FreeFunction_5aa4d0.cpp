// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x5aa4d0 Function5aa4d0
// Adapted bodies: none
#include "FreeFunction_5aa4d0.h"

// Requests a preview for the named record; returns false for no data or a kind the filter accepts.
bool Function5aa4d0(std::shared_ptr<Data_5aa4d0> a_data)
{
    if (!a_data || Function591b80(a_data->kind)) {
        return false;
    }
    if (a_data->kind == 0) {
        EntryArray_5aa4d0& entries = a_data->entries;
        Entry_5aa4d0* entry = entries.size == 0 ? nullptr : entries.data;
        for (; entry != (entries.size == 0 ? nullptr : entries.data + entries.size); ++entry) {
            Function5882b0(entry);
        }
    }

    Item_5aa4d0          key(a_data->name.Get());
    const Record_5aa4d0* record = reinterpret_cast<const Record_5aa4d0*>(Function5869a0(&key));
    if (record) {
        Item_5aa4d0 item(record->item);
        g_requestManager_5aa4d0->RequestPreview(0xDE, &item, record->text30.Get(), record->text40.Get(), 0);
    }
    return true;
}
