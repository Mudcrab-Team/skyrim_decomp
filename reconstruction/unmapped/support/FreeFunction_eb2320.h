// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functioneb2320, Block_eb2320, Block_eb2320::unk00, Block_eb2320::state, a_block: GUESS(low) STANDIN
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// A heap block with a word at 08 that other code may change at any time.
struct Block_eb2320
{
    std::uint64_t unk00;  // 00
    // volatile: the function reads this word and drops the value, and the compiler kept the read
    volatile std::uint32_t state;  // 08
};
static_assert(offsetof(Block_eb2320, state) == 0x08, "state offset");

void Functioneb2320(Block_eb2320* a_block);  // compared: 0xeb2320
