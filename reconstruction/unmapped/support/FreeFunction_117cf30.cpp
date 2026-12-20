// Source exposure: mixed (community-generated CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x117cf30 Function117cf30
// CI hash: 0x117cf30 ?Function117cf30@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_117cf30.h"

// guess: forwards to the heap root's arena destruction; any further arguments pass through unchanged.
void Function117cf30()
{
    g_heapRoot333fdf0->DestroyArena();
}
