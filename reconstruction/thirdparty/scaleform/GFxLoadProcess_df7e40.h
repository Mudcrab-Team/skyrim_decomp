// Source exposure: mixed (community headers; CrashLogger PDB names; the sibling momusdigital/f4_decomp@ac7151ed through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the declarations of the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLoadUpdateSync, mutex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged GFxMovieDataDef_d7dbe0.h and GFxMovieBindProcess_d7c1b0.h bring a GRefCountImpl and a GPtr of their own
// NotifyFinished, loadFinished: GUESS(low); as in the merged GFxMovieBindProcess_d7c1b0.h
// condition: GUESS(low); as in the merged GFxMovieDataDef_d7dbe0.h
// guard: GUESS(low)
// StateLockd82720, StateLockHolderd82720, StateChangedd82720, NotifyAll: from LoadStateOwnerd82720.h, labelled there
// GFxLoadProcess, GRefCountImpl: from GFxLoadProcess_df6fd0.h, labelled there
// Adapted bodies: GFxLoadUpdateSync::NotifyFinished from the merged GFxMovieBindProcess_d7c1b0.h (MIT)
#pragma once

#include <cstddef>

#include "GFxLoadProcess_df6fd0.h"
#include "LoadStateOwnerd82720.h"

// Tells other threads how far a movie has been loaded.
class GFxLoadUpdateSync : public GRefCountImpl
{
public:
    // Marks the loading as finished and wakes everyone who waits.
    void NotifyFinished()
    {
        StateLockHolderd82720 guard(mutex);
        loadFinished = true;
        condition.NotifyAll();
    }

    StateLockd82720    mutex;         // 10
    StateChangedd82720 condition;     // 38
    bool               loadFinished;  // 40
};
static_assert(offsetof(GFxLoadUpdateSync, mutex) == 0x10, "GFxLoadUpdateSync::mutex offset");
static_assert(offsetof(GFxLoadUpdateSync, condition) == 0x38, "GFxLoadUpdateSync::condition offset");
static_assert(offsetof(GFxLoadUpdateSync, loadFinished) == 0x40, "GFxLoadUpdateSync::loadFinished offset");
static_assert(sizeof(GFxLoadUpdateSync) == 0x48, "GFxLoadUpdateSync size");
