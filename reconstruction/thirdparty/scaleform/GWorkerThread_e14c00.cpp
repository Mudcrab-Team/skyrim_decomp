// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xe14c00 GWorkerThread::Start
// CI hash: 0xe14c00 ?Start@GWorkerThread@@QEAA_NW4StartState@1@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GWorkerThread_e14c00.h"

// Starts the thread, after the end of its last run. Returns false when it cannot be started.
bool GWorkerThread::Start(StartState a_state)
{
    if (a_state == kNotRunning) {
        return false;
    }
    if (suspendCount > 0 || (flags & kStarted)) {
        if (!Wait(kInfinite)) {
            return false;
        }
    }
    if (handle) {
        CloseHandle(handle);
        handle = nullptr;
    }
    AddRef();
    AddToRunning();
    exitCode = 0;
    suspendCount = 0;
    flags = a_state == kRunning ? 0 : kStartSuspended;
    handle = reinterpret_cast<void*>(_beginthreadex(nullptr, stackSize, &GWorkerThread::ThreadMain, this, 0, nullptr));
    if (!handle) {
        flags = 0;
        Release();
        RemoveFromRunning();
        return false;
    }
    return true;
}
