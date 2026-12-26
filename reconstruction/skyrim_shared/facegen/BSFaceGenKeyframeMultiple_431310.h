// Source exposure: mixed (community headers; CrashLogger PDB names; the merged AutoMemContext.h and MemoryManager.h with their own sources; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenKeyframe_431310, BSFaceGenKeyframeMultiple_431310: EXE_RTTI; the classes are BSFaceGenKeyframe and BSFaceGenKeyframeMultiple
// type, values, count, isUpdated: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// timer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenKeyframeMultiple_431310::Clear, FreeMemory, a_memory, kFaceGenMemoryContext: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class BSFaceGenKeyframe_431310
{
public:
    virtual ~BSFaceGenKeyframe_431310() {}

    std::uint32_t type;   // 08
    float         timer;  // 0C
};

// The merged BSFaceGenKeyframeMultiple views declare no destructor of their own.
class BSFaceGenKeyframeMultiple_431310 : public BSFaceGenKeyframe_431310
{
public:
    static constexpr std::uint32_t kFaceGenMemoryContext = 0x54;

    ~BSFaceGenKeyframeMultiple_431310() override;  // compared: 0x431310

    // Gives memory back to the engine heap.
    // noexcept: the compared exception data has a terminate state around these calls only.
    static void FreeMemory(void* a_memory) noexcept { MemoryManager::Instance().Deallocate(a_memory, false); }

    // Frees the values.
    void Clear()
    {
        AutoMemContext context(kFaceGenMemoryContext);
        if (count) {
            if (values) {
                FreeMemory(values);
                values = nullptr;
            }
            count = 0;
        }
        isUpdated = timer == 0.0f;
    }

    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
};
static_assert(offsetof(BSFaceGenKeyframeMultiple_431310, values) == 0x10, "BSFaceGenKeyframeMultiple::values offset");
static_assert(sizeof(BSFaceGenKeyframeMultiple_431310) == 0x20, "BSFaceGenKeyframeMultiple size");
