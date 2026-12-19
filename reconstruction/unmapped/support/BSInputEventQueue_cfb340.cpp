// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcfb340 BSInputEventQueue::EnqueueButtonEvent
// Adapted bodies: none
#include "BSInputEventQueue_cfb340.h"

void BSInputEventQueue::EnqueueButtonEvent(
    std::uint32_t a_device,
    std::uint32_t a_idCode,
    float         a_value,
    float         a_heldDownSecs)
{
    if (buttonEventCount < kMaxButtonEvents) {
        ButtonEvent& event = buttonEvents[buttonEventCount];
        event.value        = a_value;
        event.heldDownSecs = a_heldDownSecs;
        event.device       = a_device;
        event.idCode       = a_idCode;
        event.userEvent.Copy(GetEmptyFixedString());
        PushOntoInputQueue(&buttonEvents[buttonEventCount]);
        ++buttonEventCount;
    }
}
