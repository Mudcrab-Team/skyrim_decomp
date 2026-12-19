// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcfb640 BSInputEventQueue::EnqueueKinectEvent
// Adapted bodies: none
#include "BSInputEventQueue_cfb640.h"

// Populates the next cached KinectEvent slot and appends it to the input event queue.
void BSInputEventQueue::EnqueueKinectEvent(const BSFixedString& a_userEvent, const BSFixedString& a_heard)
{
    if (kinectEventCount < 1) {
        kinectEvents[kinectEventCount].Init(a_userEvent, a_heard);
        PushOntoInputQueue(&kinectEvents[kinectEventCount]);
        ++kinectEventCount;
    }
}
