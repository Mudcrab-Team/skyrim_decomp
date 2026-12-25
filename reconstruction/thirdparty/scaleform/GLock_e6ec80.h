// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; FO4 sources that the origin check names, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GLock, Locker, Locker::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CriticalSection, debugInfo, lockCount, recursionCount, owningThread, semaphore, spinCount, section: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_3_f4.cpp:428 resembles Locker::Locker (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_3_f4.cpp:429 resembles Locker::~Locker (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         semaphore;       // 18
    std::uint64_t spinCount;       // 20
};
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);
struct GLock
{
    struct Locker
    {
        explicit Locker(GLock* a_lock) : lock(a_lock) { EnterCriticalSection(&lock->section); }
        ~Locker() { LeaveCriticalSection(&lock->section); }

        GLock* lock;  // 00
    };

    CriticalSection section;  // 00
};
