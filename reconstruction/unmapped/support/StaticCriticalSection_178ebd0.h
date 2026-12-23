// Source exposure: mixed (the pinned image listing; CrashLogger PDB names for the Windows structure).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_unk32035a8: GUESS(low) STANDIN; what the lock guards is unknown
// StaticCriticalSection, section, a_section: GUESS(low) STANDIN; the engine's name for the lock type is unknown
// _RTL_CRITICAL_SECTION and its members, _RTL_CRITICAL_SECTION_DEBUG: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include <cstdint>

struct _RTL_CRITICAL_SECTION_DEBUG;

struct _RTL_CRITICAL_SECTION
{
    _RTL_CRITICAL_SECTION_DEBUG* DebugInfo;  // 00
    long LockCount;                          // 08
    long RecursionCount;                     // 0C
    void* OwningThread;                      // 10
    void* LockSemaphore;                     // 18
    std::uint64_t SpinCount;                 // 20
};
static_assert(sizeof(_RTL_CRITICAL_SECTION) == 0x28, "_RTL_CRITICAL_SECTION size");

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(_RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION* a_section);

// A critical section that a file-scope object creates at start-up and deletes at exit.
class StaticCriticalSection
{
public:
    StaticCriticalSection() { InitializeCriticalSection(&section); }
    ~StaticCriticalSection() { DeleteCriticalSection(&section); }

    _RTL_CRITICAL_SECTION section;  // 00
};
static_assert(sizeof(StaticCriticalSection) == 0x28, "StaticCriticalSection size");
