// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xdc0080 Functiondc0080
#include "FreeFunction_dc0080.h"

// Destroys the object; bit 0 of a_flags also frees its storage, and bit 2 selects the sized free.
Object_dc0080* Functiondc0080(Object_dc0080* a_object, std::uint32_t a_flags)
{
    Callback_dc0080& callback = a_object->callback;
    if ((callback.flags & Callback_dc0080::kBorrowsFunction) == 0 && callback.function) {
        callback.function->Release();
    }
    callback.function = nullptr;
    if ((callback.flags & Callback_dc0080::kBorrowsFrame) == 0 && callback.frame) {
        callback.frame->Release();
    }
    callback.frame = nullptr;
    a_object->DropOwner();
    a_object->table = g_table_dc0080;
    DestroyBase_dc0080(a_object);
    if ((a_flags & 1) != 0) {
        if ((a_flags & 4) == 0) {
            g_heap_dc0080->Free(a_object);
            return a_object;
        }
        FreeSized_dc0080(a_object, sizeof(Object_dc0080));
        return a_object;
    }
    return a_object;
}
