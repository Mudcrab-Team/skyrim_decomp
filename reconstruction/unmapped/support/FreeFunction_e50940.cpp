// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe50940 Function_e50940
#include "FreeFunction_e50940.h"

// Unregisters the ten ids, then releases the owned and shared members before tearing down the base.
void Function_e50940(Object_e50940* a_object)
{
    a_object->vftable00 = g_vtbl_e50940;
    void* registry = Lookup_e50940(a_object->GetKey_e50940());
    for (int i = 0; i < 10; ++i) {
        Remove_e50940(registry, a_object->ids_D0[i]);
    }
    Detach_e50940(&a_object->list28, a_object->owned20);
    Clear_e50940(&a_object->table48);

    Counted_e50940* shared = a_object->shared40;
    if (shared && --shared->refCount00 == 0) {
        DestroyShared_e50940(shared);
        g_heap_e50940->Free_e50940(shared);
    }

    DestroyList_e50940(&a_object->list28);
    if (a_object->owned20) {
        DestroyOwned_e50940(a_object->owned20);
    }

    Counted_e50940* source = a_object->shared10;
    if (source && --source->refCount00 == 0) {
        DestroySource_e50940(source);
        g_heap_e50940->Free_e50940(source);
    }

    DestroyBase_e50940(a_object);
}
