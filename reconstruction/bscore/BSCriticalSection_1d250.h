// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original; the static object has the type its initialiser and its teardown show
// SPDX-License-Identifier: CC0-1.0
// gRefListLock, a_criticalSection: GUESS(low)
// BSCriticalSection, criticalSection: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCriticalSection::BSCriticalSection, BSCriticalSection::~BSCriticalSection: OBSERVED; the static objects of this type call the two Windows functions
#pragma once

#include <cstdint>

// The two Win32 imports, declared here instead of including the SDK header, as in the two merged headers named below.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* a_criticalSection);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_criticalSection);

// Owns a Windows critical section for its whole lifetime. The merged declarations of this name have
// either the constructor (AbstractHeap_cebe70.h) or the destructor (BSSmallBlockAllocator_ceb0c0.h), not both.
struct BSCriticalSection
{
    BSCriticalSection() { InitializeCriticalSection(&criticalSection); }
    ~BSCriticalSection() { DeleteCriticalSection(&criticalSection); }

    std::uint8_t criticalSection[0x28];  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

// Defined by the unit for 0x1d250.
// TESObjectREFR_345c50.h declares this global as RefListLock, plain storage without a constructor or a destructor.
extern BSCriticalSection gRefListLock;
