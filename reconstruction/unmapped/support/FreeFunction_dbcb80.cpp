// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xdbcb80 Functiondbcb80
// CI hash: 0xdbcb80 ?Functiondbcb80@@YAPEAUObject_dbcaf0@@PEAU1@PEAUContext_dbcaf0@@PEAX@Z
// Adapted bodies: Functiondbcb80 follows Functiondbcaf0 (unmapped/support/FreeFunction_dbcaf0.cpp), with one more call.
#include "FreeFunction_dbcb80.h"

// Initializes the object, attaches its view to the selected resource and fills it.
Object_dbcaf0* Functiondbcb80(Object_dbcaf0* a_object, Context_dbcaf0* a_context, void* a_arguments)
{
    initialize_dbcaf0(a_object, a_context);
    a_object->table = g_main_dbcaf0;
    a_object->view.table = &g_methods_dbcaf0;
    a_object->fields[0] = nullptr;
    a_object->fields[1] = nullptr;
    a_object->count = 0;
    a_object->links[0] = nullptr;
    a_object->links[1] = nullptr;
    a_object->links[2] = nullptr;
    auto* selected = select_dbcaf0(a_context->resource, 20);
    a_object->view.table->attach(&a_object->view, &a_context->resource, selected);
    Fill_dbcb80(a_object, a_arguments);
    return a_object;
}
