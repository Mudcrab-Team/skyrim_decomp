// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcfb460 BSInputEventQueue::EnqueueMouseMoveEvent
// Adapted bodies: none
#include "BSInputEventQueue_cfb460.h"

// Populates the next cached MouseMoveEvent slot and appends it to the input event queue.
void BSInputEventQueue::EnqueueMouseMoveEvent(std::int32_t a_deltaX, std::int32_t a_deltaY)
{
    if (mouseEventCount < 1) {
        mouseEvents[mouseEventCount].Init(a_deltaX, a_deltaY);
        PushOntoInputQueue(&mouseEvents[mouseEventCount]);
        ++mouseEventCount;
    }
}
