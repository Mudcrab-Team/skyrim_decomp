// Source exposure: mixed (the pinned image listing; symbol files, sibling sources and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Reference_3d86b0, Reference_3d86b0::Reference_3d86b0, SetTemporary, CreateHandle, GetSharedReference_3d86b0, a_unknown: GUESS(low)
// RefHandle_3d86b0, value, g_sharedReference_3d86b0, g_sharedHandle_3d86b0: GUESS(low)
// unk000, unk008, unk00C, unk010: GUESS(low); named by offset, purposes unknown
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

// The number of a reference.
struct RefHandle_3d86b0
{
    // The destructor is written out so that the handle is returned through memory, like the engine's own handle class.
    ~RefHandle_3d86b0() {}

    std::uint32_t value;  // 00
};

// Partial view of Reference_3d86b0: a reference that is only known by its size.
class Reference_3d86b0
{
public:
    explicit Reference_3d86b0(void* a_unknown);  // callee at 0x739280
    void             SetTemporary();             // callee at 0x1E6260
    RefHandle_3d86b0 CreateHandle();             // callee at 0x2F60C0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk000;      // 000
    std::uint32_t unk008;      // 008
    std::uint32_t unk00C;      // 00C
    std::uint64_t unk010[85];  // 010
};
static_assert(sizeof(Reference_3d86b0) == 0x2B8, "Reference_3d86b0 size");

extern Reference_3d86b0* g_sharedReference_3d86b0;  // 0x31E05A0
extern RefHandle_3d86b0  g_sharedHandle_3d86b0;     // 0x31E05B4

Reference_3d86b0* GetSharedReference_3d86b0();
