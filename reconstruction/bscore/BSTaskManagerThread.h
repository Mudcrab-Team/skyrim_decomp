// Source exposure: mixed (symbol files; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: CC0-1.0
// BSTaskManagerThread, BSTaskManagerThread::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTaskThread: SYMBOLS(fo4-pdb) STANDIN
// BSTaskThread::~BSTaskThread: SYMBOLS(tesv-2013-map)
// BSThread, BSThread::~BSThread: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CloseHandle: OBSERVED; the kernel32 import
// taskEvent, pauseSemaphore, bExit, unk08, unk68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

extern "C" __declspec(dllimport) std::int32_t __stdcall CloseHandle(void* a_object);

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSThread
{
public:
    BSThread();
    virtual ~BSThread();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(BSThread) == 0x50, "BSThread size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSTaskThread : public BSThread
{
public:
    BSTaskThread();
    ~BSTaskThread() override
    {
        CloseHandle(taskEvent);
        CloseHandle(pauseSemaphore);
    }

    void* taskEvent;       // 50
    void* pauseSemaphore;  // 58
    bool bExit;            // 60
};
static_assert(sizeof(BSTaskThread) == 0x68, "BSTaskThread size");

class BSTaskManagerThread : public BSTaskThread
{
public:
    BSTaskManagerThread();

    std::uint64_t unk68;  // 68
};
static_assert(sizeof(BSTaskManagerThread) == 0x70, "BSTaskManagerThread size");
