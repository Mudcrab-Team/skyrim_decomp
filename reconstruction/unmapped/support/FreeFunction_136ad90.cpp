// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x136ad90 Function136ad90
// Adapted bodies: none
// Function136ad90, AllocBlock_136ad90, f00, f08, f10, f18, f20, g_alloc_3356368: GUESS(low) STANDIN
#include "FreeFunction_136ad90.h"

// Allocates a 0x120-byte block, zeroes its header fields, and copies f00 to f08.
AllocBlock_136ad90* Function136ad90()
{
    AllocBlock_136ad90* const blk = g_alloc_3356368(0x120u);
    blk->f00 = 0u;
    blk->f08 = 0u;
    blk->f10 = 0u;
    blk->f18 = 0u;
    blk->f20 = 0u;
    blk->f08 = blk->f00;
    return blk;
}
