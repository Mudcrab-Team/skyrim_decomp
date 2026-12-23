// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1572990 CreateBox1572990
// CI hash: 0x1572990 ?CreateBox1572990@@YAXPEAXAEBUBoxExtents1572990@@000@Z
// Adapted bodies: none.
#include "BSBoxConstructor_1572990.h"

// Builds a box of the given size.
void CreateBox1572990(void* a_target, const BoxExtents1572990& a_extents, void* a_arg2, void* a_arg3, void* a_arg4)
{
    BSBoxConstructor box(a_extents);
    BuildShape1572990(a_target, &box, a_arg2, a_arg3, a_arg4);
}
