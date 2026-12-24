// Source exposure: mixed (community headers; CrashLogger PDB names; sibling names through included merged headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryEventManager, BGSStoryEventManager::AddEvent_Impl, registeredEventIDs, events, eventArrayLock, BGSStoryEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, Lock, Unlock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Unlock follows the merged bscore/BSSpinLock.h
// AutoMemContext, BSTArrayHeapAllocator, BSTArrayBase, BSTArrayAllocatorFunctor: from the included bscore headers, labelled there
// BGSStoryEvent::Function532820, BGSStoryEvent::Function532a60, StoryEventArray5339b0, Add, ConstructItems, a_start, a_count, kNoRoom, unk00, kMemoryContext: GUESS(low)
// a_eventIndex, a_eventData, a_index, a_pauses, owningThread, lockCount: GUESS(low); the last two follow the community members _owningThread and _lockCount
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3aa130.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread id and the number of holds.
class BSSpinLock
{
public:
    // noexcept: the merged bsscript/SkyrimVM_9d7450.h declares this callee so, and the exception data has no unwind state for the call.
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1b4d80

    // Gives up one hold; the last one frees the lock.
    void Unlock()
    {
        _mm_lfence();  // the owner is read after everything the lock protects
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // the owner is cleared before the count drops
                // the count drops only while this thread still holds it once
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // the count is shared across threads
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// One event waiting for the story manager.
class BGSStoryEvent
{
public:
    void Function532820(std::uint32_t a_eventIndex, const void* a_eventData);  // callee at 0x532820; fills in a new event

    std::uint32_t Function532a60();  // callee at 0x532a60; the event's number, given on first use

    std::uint8_t unk00[0x38];  // 00
};
static_assert(sizeof(BGSStoryEvent) == 0x38, "BGSStoryEvent size");

// The events that are waiting.
class StoryEventArray5339b0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    // Appends an event built in place; returns its index, or kNoRoom.
    std::uint32_t Add(std::uint32_t a_eventIndex, const void* a_eventData)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(BGSStoryEvent));
        if (index != kNoRoom) {
            ConstructItems(index, 1, a_eventIndex, a_eventData);
        }
        return index;
    }

    // Fills in a_count events from the same data, the first one at a_start.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, std::uint32_t a_eventIndex, const void* a_eventData)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            (*this)[a_start + i].Function532820(a_eventIndex, a_eventData);
        }
    }

    BGSStoryEvent& operator[](std::uint32_t a_index) { return static_cast<BGSStoryEvent*>(QBuffer())[a_index]; }
};
static_assert(sizeof(StoryEventArray5339b0) == 0x18, "StoryEventArray5339b0 size");

// Keeps the story events waiting to be handled and the ids registered for them.
class BGSStoryEventManager
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x59;

    std::uint32_t AddEvent_Impl(std::uint32_t a_eventIndex, const void* a_eventData);  // compared: 0x5339b0

    std::uint8_t          unk00[0x18];               // 00
    std::uint8_t          registeredEventIDs[0x30];  // 18
    StoryEventArray5339b0 events;                    // 48
    BSSpinLock            eventArrayLock;            // 60
};
static_assert(offsetof(BGSStoryEventManager, events) == 0x48, "BGSStoryEventManager::events offset");
static_assert(sizeof(BGSStoryEventManager) == 0x68, "BGSStoryEventManager size");
