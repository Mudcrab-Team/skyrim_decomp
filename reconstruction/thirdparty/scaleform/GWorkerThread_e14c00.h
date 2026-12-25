// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// CloseHandle, _beginthreadex, GWorkerThread, StartState, kNotRunning, kRunning, kStarted, kStartSuspended, kInfinite, Start, Wait: GUESS(low)
// AddToRunning, RemoveFromRunning, ThreadMain, flags, suspendCount, stackSize, handle, exitCode: GUESS(low)
#pragma once

#include "GPtr.h"

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);

extern "C" std::uintptr_t _beginthreadex(void* a_security, unsigned a_stackSize, unsigned(__stdcall* a_start)(void*), void* a_argument, unsigned a_flags, unsigned* a_id);

// A thread of the engine.
class GWorkerThread : public GRefCountImpl
{
public:
    enum StartState : std::int32_t
    {
        kNotRunning = 0,
        kRunning = 1
    };

    // The bits of flags.
    static constexpr std::uint32_t kStarted = 1;
    static constexpr std::uint32_t kStartSuspended = 8;
    static constexpr std::uint32_t kInfinite = 0xFFFFFFFF;

    bool Start(StartState a_state);           // compared: 0xe14c00
    bool Wait(std::uint32_t a_milliseconds);  // callee at 0xd76a70
    void AddToRunning();                      // callee at 0xe13d50
    void RemoveFromRunning();                 // callee at 0xe149d0

    static unsigned __stdcall ThreadMain(void* a_thread);  // callee at 0xe14190

    void* unk10[4];  // 10
    // volatile: the thread and its owner both change it
    volatile std::uint32_t flags;  // 30
    // volatile: written by the thread and by its owner
    volatile std::int32_t suspendCount;  // 34
    // volatile: it is read only after the flags are stored; why is not known
    volatile std::uint32_t stackSize;  // 38
    void*                  unk40;      // 40
    void*                  handle;     // 48
    std::uint32_t          exitCode;   // 50
};
static_assert(offsetof(GWorkerThread, exitCode) == 0x50, "GWorkerThread::exitCode offset");
