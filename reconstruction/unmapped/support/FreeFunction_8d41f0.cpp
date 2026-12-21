// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8d41f0 Function8d41f0
// Adapted bodies: none
#include "FreeFunction_8d41f0.h"

// Forwards a_arg to both subobjects and then tail-calls Call854fa0 with ptr10.
void Function8d41f0(Obj8d41f0* a_obj, Arg8d41f0* a_arg)
{
    a_obj->part00.Call736e90(a_arg);
    a_obj->part08.Call736e90(a_arg);
    a_arg->Call854fa0(a_obj->ptr10);
}
