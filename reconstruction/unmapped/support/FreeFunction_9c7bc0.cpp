// Source exposure: mixed (community headers; Fallout 4 PDB names through bscore/AutoMemContext.h and bscore/BSSpinLockGuard_199fa0.cpp; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the lock bodies follow bscore/BSSpinLock.h and bscore/BSSpinLockGuard_199fa0.cpp (adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT), and CallbackTable_9c7bc0::Clear follows bsscript/RegistrationTable9b0600.h and bscore/StaticHashMap_3253b0.h (this project, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c7bc0 QuestCallbackMgr_9c7bc0::ClearCallbacks_9c7bc0
// Adapted bodies: SpinLock_9c7bc0::Lock, SpinLock_9c7bc0::Unlock, and CallbackTable_9c7bc0::Clear in FreeFunction_9c7bc0.h, as stated there.
#include "FreeFunction_9c7bc0.h"

// Clears all three quest callback registration tables under their spin locks in memory context 0x14.
void QuestCallbackMgr_9c7bc0::ClearCallbacks_9c7bc0()
{
    AutoMemContext memCtx(0x14);
    {
        SpinLockGuard_9c7bc0 guard(processedLock);
        processed.Clear();
    }
    {
        SpinLockGuard_9c7bc0 guard(&startStopLock);
        startStop.Clear();
    }
    {
        SpinLockGuard_9c7bc0 guard(&stageLock);
        stages.Clear();
    }
}
