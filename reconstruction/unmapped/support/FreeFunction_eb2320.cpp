// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeb2320 Functioneb2320
// CI hash: 0xeb2320 ?Functioneb2320@@YAXPEAUBlock_eb2320@@@Z
// Adapted bodies: the free, from the twin 0xecf9a0 (reconstruction/unmapped/support/Objecf9a0.cpp)
#include "FreeFunction_eb2320.h"

// Reads the state word one last time and frees the block. guess: the read is what is left of a debug check.
void Functioneb2320(Block_eb2320* a_block)
{
    static_cast<void>(a_block->state);
    MemoryManager::Instance().Deallocate(a_block, false);
}
