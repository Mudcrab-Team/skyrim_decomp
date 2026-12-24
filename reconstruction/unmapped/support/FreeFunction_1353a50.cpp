// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1353a50 Function1353a50
// CI hash: 0x1353a50 ?Function1353a50@@YAPEAUBlock1353a50@@XZ
// Adapted bodies: Function1353a50 and Reset1353a50 follow Function134d7d0 (unmapped/support/FreeFunction_134d7d0.cpp), with a larger block.
#include "FreeFunction_1353a50.h"

// Allocates a block and resets it. The block is used without a test.
Block1353a50* Function1353a50()
{
    Block1353a50* block = static_cast<Block1353a50*>(g_allocate1353a50(sizeof(Block1353a50)));
    Reset1353a50(block);
    return block;
}
