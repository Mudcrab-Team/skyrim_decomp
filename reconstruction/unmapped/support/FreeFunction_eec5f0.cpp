// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// 0xeec5f0 Functioneec5f0
// CI hash: 0xeec5f0 ?Functioneec5f0@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_eec5f0.h"

void Functioneec5f0()
{
    g_deferredReleaseLock.Lock();

    float budget = g_deferredTimeBudget;
    std::uint32_t count = g_deferredReleaseArray.numElements;
    if (count > 200) {
        budget += 0.02f;
    }

    g_deferredStartTicks = GetPerfCounter();
    g_deferredTickBudget = static_cast<std::int64_t>(g_ticksPerSecond * budget);
    g_processingDeferredRelease = true;

    while (count != 0) {
        if ((GetPerfCounter() - g_deferredStartTicks) > g_deferredTickBudget) {
            break;
        }
        g_deferredReleaseArray.RemoveAt(count - 1);
        --count;
    }

    g_processingDeferredRelease = false;
    if (count == 0 && g_deferredReleaseArray.size > 100) {
        g_deferredReleaseArray.SetSize(count + 100);
    }

    g_deferredReleaseLock.Unlock();
}
