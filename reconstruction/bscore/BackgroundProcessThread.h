// Source exposure: mixed (CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Labels: v2
// BackgroundProcessThread, BackgroundProcessThread::BackgroundProcessThread, BackgroundProcessThread::~BackgroundProcessThread, BackgroundProcessThread::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// BSTaskThread: SYMBOLS(fo4-pdb) STANDIN
// CompletedTaskQueue, unk08, unk68, unk70: GUESS(low) STANDIN
#pragma once

#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

// Owned queue object with a virtual destructor.
// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class CompletedTaskQueue
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    CompletedTaskQueue(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);
    virtual ~CompletedTaskQueue();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(CompletedTaskQueue) == 0x18, "CompletedTaskQueue size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts. Bases and layout beyond the named members are guesses.
class BSTaskThread
{
public:
    BSTaskThread();
    virtual ~BSTaskThread();  // 00

    std::uint8_t unk08[0x60];  // 08
};
static_assert(sizeof(BSTaskThread) == 0x68, "BSTaskThread size");

class BackgroundProcessThread : public BSTaskThread
{
public:
    explicit BackgroundProcessThread(std::uint32_t a_arg1);
    ~BackgroundProcessThread() override;

    std::uint32_t       unk68;  // 68
    CompletedTaskQueue* unk70;  // 70
};
static_assert(sizeof(BackgroundProcessThread) == 0x78, "BackgroundProcessThread size");
static_assert(offsetof(BackgroundProcessThread, unk68) == 0x68, "BackgroundProcessThread::unk68 offset");
static_assert(offsetof(BackgroundProcessThread, unk70) == 0x70, "BackgroundProcessThread::unk70 offset");
