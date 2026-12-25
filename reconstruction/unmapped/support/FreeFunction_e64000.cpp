// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe64000 Function_e64000
#include "FreeFunction_e64000.h"

// Releases the handles, the owned child object and the remaining heap buffers.
void Function_e64000(Object_e64000* a_object)
{
    a_object->handle88.Reset_e64000(1);
    a_object->handle20.Reset_e64000(1);

    if (Child_e64000* child = a_object->child48) {
        child->handle30.Reset_e64000(2);
        g_heap_e64000->Free_e64000(child->buffer18);
        g_heap_e64000->Free_e64000(child);
    }

    Clear_e64000(&a_object->table68);
    g_heap_e64000->Free_e64000(a_object->buffer30);
    g_heap_e64000->Free_e64000(a_object->buffer08);
}
