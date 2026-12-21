// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// bhkOnStartupCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// StartupMemManager, StartupLockGuard, StartupTagScope, ThreadMemoryRouter, ThreadSlot,
// StartupRouterConfig, g_startupMemManager, g_startupMemInitState, g_startupTlsTag,
// g_startupLock, g_startupRouterConfig, g_threadSlots, g_threadSlotCount,
// EnterCriticalSection, LeaveCriticalSection, GetCurrentThreadId, OnStartup,
// Initialize, AcquireBlock, InitThread, lock, savedTag, threadId, router: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void* a_lock);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_lock);
__declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();
}

struct StartupMemManager
{
    void Initialize(std::uint32_t* a_initState);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_align, bool a_aligned);
};

struct StartupRouterConfig;

extern StartupMemManager g_startupMemManager;
extern std::uint32_t g_startupMemInitState;
extern __declspec(thread) std::uint32_t g_startupTlsTag;
extern std::uint8_t g_startupLock[0x28];
extern StartupRouterConfig g_startupRouterConfig;
extern std::int32_t g_threadSlotCount;

struct StartupLockGuard
{
    explicit StartupLockGuard(void* a_lock) : lock(a_lock)
    {
        EnterCriticalSection(lock);
    }

    ~StartupLockGuard()
    {
        LeaveCriticalSection(lock);
    }

    void* lock;
};

struct StartupTagScope
{
    explicit StartupTagScope(std::uint32_t a_tag)
    {
        savedTag = g_startupTlsTag;
        g_startupTlsTag = a_tag;
    }

    ~StartupTagScope()
    {
        g_startupTlsTag = savedTag;
    }

    std::uint32_t savedTag;
};

class ThreadMemoryRouter
{
public:
    ThreadMemoryRouter(StartupRouterConfig* a_config, std::uint32_t a_blockSize, bool a_flag, std::uint32_t a_mode);

    static void* operator new(std::size_t a_size)
    {
        if (g_startupMemInitState != 2U) {
            g_startupMemManager.Initialize(&g_startupMemInitState);
        }
        return g_startupMemManager.AcquireBlock(a_size, 0U, false);
    }

    void InitThread();

    std::uint8_t unk00[0x258];
};
static_assert(sizeof(ThreadMemoryRouter) == 0x258, "ThreadMemoryRouter size");

struct ThreadSlot
{
    std::uint32_t threadId;
    std::uint32_t unk04;
    ThreadMemoryRouter* router;
};
static_assert(offsetof(ThreadSlot, threadId) == 0x00, "ThreadSlot::threadId offset");
static_assert(offsetof(ThreadSlot, router) == 0x08, "ThreadSlot::router offset");
static_assert(sizeof(ThreadSlot) == 0x10, "ThreadSlot size");

extern ThreadSlot g_threadSlots[16];

class bhkOnStartupCallback
{
public:
    virtual ~bhkOnStartupCallback();
    virtual void OnStartup();
};
