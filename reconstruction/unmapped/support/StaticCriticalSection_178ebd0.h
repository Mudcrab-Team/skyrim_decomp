// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_unk32035a8: GUESS(low) STANDIN; what the lock guards is unknown
// StaticCriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(low) STANDIN; the engine's name for the lock type is unknown, the fields are those of the Windows critical section
#pragma once
#include <cstdint>

struct StaticCriticalSection;

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(StaticCriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(StaticCriticalSection* a_section);

// A critical section that a file-scope object creates at start-up and deletes at exit.
struct StaticCriticalSection
{
    StaticCriticalSection() { InitializeCriticalSection(this); }
    ~StaticCriticalSection() { DeleteCriticalSection(this); }

    void* debugInfo;              // 00
    std::int32_t lockCount;       // 08
    std::int32_t recursionCount;  // 0C
    void* owningThread;           // 10
    void* lockSemaphore;          // 18
    std::uint64_t spinCount;      // 20
};
static_assert(sizeof(StaticCriticalSection) == 0x28, "StaticCriticalSection size");
