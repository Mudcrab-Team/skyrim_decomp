// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12890a0 Function12890a0
// Adapted bodies: none
#include "FreeFunction_12890a0.h"

// Calls Function10d6a0 on field08 of every element in [begin, end).
void Function12890a0(Range_12890a0* a_range)
{
    Elem_12890a0* end = a_range->end;
    for (Elem_12890a0* it = a_range->begin; it != end; ++it)
    {
        Function10d6a0(it->field08);
    }
}
