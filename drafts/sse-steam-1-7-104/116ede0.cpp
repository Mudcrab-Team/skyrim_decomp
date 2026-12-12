// Near miss: 77.4% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; declarations adapted from CommonLibSSE-NG, no copied bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x116ede0 IMenu::ProcessMessage
// Adapted bodies: none
#include "include/116ede0/IMenu.h"

UI_MESSAGE_RESULTS IMenu::ProcessMessage(UIMessage& a_message)
{
    if (a_message.type == UI_MESSAGE_TYPE::kScaleformEvent) {
        if (uiMovie._ptr) {
            if (a_message.data) {
                uiMovie._ptr->ReleaseMovie(
                    static_cast<BSUIScaleformData*>(a_message.data)->scaleformEvent, a_message.type);
                return UI_MESSAGE_RESULTS::kHandled;
            }
        }
    }
    return UI_MESSAGE_RESULTS::kPassOn;
}
