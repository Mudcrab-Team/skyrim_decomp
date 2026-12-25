// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x985740 TrainingMenu_985740::HandleMessage_985740
// Adapted bodies: none.
#include "TrainingMenu_985740.h"

// On show, take the trainer from the message; on a user event, close the menu on cancel or train
// on accept; other messages go to the base menu.
UI_MESSAGE_RESULTS TrainingMenu_985740::HandleMessage_985740(UIMessage* message)
{
    AutoMemContext scope(0x46);
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kHandled;
    if (message) {
        switch (message->type) {
        case MenuMessageType_985740::kShow:
            if (message->data) {
                SetTrainer_9858e0(&message->data->trainerRef);
                result = trainer ? UI_MESSAGE_RESULTS::kHandled : UI_MESSAGE_RESULTS::kIgnore;
                break;
            }
            // A show message without data goes on to the user-event test, which finds no data either.
        case MenuMessageType_985740::kUserEvent:
            if (message->data) {
                if (message->data->eventName.value == g_userEvents_32048d0->cancel.value) {
                    g_messageQueue_21a05c0->AddMessage_1b47f0(g_menuNames_21a05c8->trainingMenu, MenuMessageType_985740::kHide, nullptr);
                } else if (message->data->eventName.value == g_userEvents_32048d0->accept.value) {
                    Train_985a90();
                }
            }
            break;
        default:
            IMenu::ProcessMessage(*message);
            break;
        }
    }
    return result;
}
