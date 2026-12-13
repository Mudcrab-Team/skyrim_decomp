// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// IOManager, IOManager::WaitForTask: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTask, BSTask::unk0C: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TaskLock, TaskLock::WaitForDone, unk00: GUESS(low); minimal views of the layouts the body reads
#pragma once

#include <cstdint>
#include <cstddef>

class BSTask
{
public:
    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t unk0C;       // 0C; task state polled by the wait loop
};
static_assert(offsetof(BSTask, unk0C) == 0xC, "BSTask::unk0C offset");

class TaskLock
{
public:
    void WaitForDone(int* a_flag);  // callee at 0xfc5470
};

class IOManager
{
public:
    void WaitForTask(BSTask* a_task);

    std::uint8_t unk00[0x40];  // 00
    TaskLock     lock;         // 40
};
static_assert(offsetof(IOManager, lock) == 0x40, "IOManager::lock offset");
