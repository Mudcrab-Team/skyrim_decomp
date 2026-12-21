// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x876240 Function876240
// Adapted bodies: none.
#include "FreeFunction_876240.h"

// Visits sub00 and sub18 via Visit875BF0 and forwards ptr30 to Visit854FA0.
void Function876240(Obj876240* a_obj, void* a_visitor)
{
    Visit875BF0(&a_obj->sub00, a_visitor);
    Visit875BF0(&a_obj->sub18, a_visitor);
    Visit854FA0(a_visitor, a_obj->ptr30);
}
