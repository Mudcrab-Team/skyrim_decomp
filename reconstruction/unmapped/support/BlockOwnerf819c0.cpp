// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xf819c0 BlockOwnerf819c0::ReplaceBlockf819c0
// CI hash: 0xf819c0 ?ReplaceBlockf819c0@BlockOwnerf819c0@@QEAAXPEAX@Z
// Adapted bodies: none
#include "BlockOwnerf819c0.h"

// Gives the old block back to the pool and keeps the new one.
void BlockOwnerf819c0::ReplaceBlockf819c0(void* newBuffer)
{
    void* previous = block00;
    ReleaseBlockToPool(previous);
    block00 = newBuffer;
}
