// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// 0x173bdb0 DestroySharedObject_173bdb0
// Adapted bodies: none.
#include "FreeFunction_173bdb0.h"

// The shutdown step for the global holder: it drops the reference it keeps.
void DestroySharedObject_173bdb0()
{
    g_sharedObject_369ade0.~SharedObjectHolder_173bdb0();
}
