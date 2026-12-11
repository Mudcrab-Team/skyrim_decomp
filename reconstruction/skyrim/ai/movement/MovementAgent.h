// Source exposure: mixed (CrashLogger PDB layout; the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included header; CrashLogger PDB names).
// Code origin: original; the allocation path follows reconstruction/skyrim/ai/IProcedure.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgent, movementState, IMovementState: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view, only the destructor slot is declared
// refCount: CRASHLOGGER_PDB(59818@2026.10.24); the layout's BSIntrusiveRefCounted part
// unk0C, a_size: GUESS(low)
#pragma once

#include "../../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class IMovementState;

// The base of the movement agents, which the creators build by name.
class MovementAgent
{
public:
    // Movement agents come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    virtual ~MovementAgent();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;  // 0C
    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");
