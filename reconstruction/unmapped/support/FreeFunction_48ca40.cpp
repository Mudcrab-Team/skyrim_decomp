// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x48ca40 Function48ca40
// CI hash: 0x48ca40 ?Function48ca40@@YAXXZ
// Adapted bodies: Function48ca40 follows Function487940 (unmapped/support/FreeFunction_487940.cpp), with five slots.
#include "FreeFunction_48ca40.h"

// Releases the objects of all five slots.
void Function48ca40()
{
    if (Object48ca40* object = Take48ca40(&g_slot31ec988)) {
        object->Release48ca40(1);
    }
    if (Object48ca40* object = Take48ca40(&g_slot31ec990)) {
        object->Release48ca40(1);
    }
    if (Object48ca40* object = Take48ca40(&g_slot31ec9a0)) {
        object->Release48ca40(1);
    }
    if (Object48ca40* object = Take48ca40(&g_slot31ec9b0)) {
        object->Release48ca40(1);
    }
    if (Object48ca40* object = Take48ca40(&g_slot31ec9c0)) {
        object->Release48ca40(1);
    }
}
