// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6c06c0 Function6c06c0
// Adapted bodies: none
#include "FreeFunction_6c06c0.h"

// Queries a_obj->sub20 into a temporary slot and stores the result in a_obj->value18.
void Function6c06c0(Obj6c06c0* a_obj, bool a_flag)
{
    std::uint32_t result;
    Query6c06c0(&a_obj->sub20, &a_obj->field10, a_flag, a_obj->sub20.ptr00, &result);
    a_obj->value18 = result;
}
