// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10486a0 bhkOnStartupCallback::OnStartup
// Adapted bodies: none
#include "bhkOnStartupCallback_10486a0.h"

// Register a per-thread Havok memory router slot for the calling thread under the startup lock.
void bhkOnStartupCallback::OnStartup()
{
    StartupLockGuard lock(g_startupLock);

    std::int32_t count = g_threadSlotCount;
    if (count < 16) {
        StartupTagScope tagScope(0x2FU);

        ThreadSlot& slot = g_threadSlots[count];
        ThreadMemoryRouter* router = new ThreadMemoryRouter(&g_startupRouterConfig, 0x5000U, true, 3U);
        slot.router = router;
        router->InitThread();
        slot.threadId = GetCurrentThreadId();
        ++g_threadSlotCount;
    }
}
