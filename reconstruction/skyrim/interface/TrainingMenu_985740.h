// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, IMenu::ProcessMessage, UI_MESSAGE_RESULTS, kHandled, kIgnore, UIMessage, menu, type, data, BSFixedString, value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, trainer: CRASHLOGGER_PDB(59818@2026.10.24)
// TrainingMenu_985740, TrainingMenu_985740::HandleMessage_985740, TrainingMenu_985740::SetTrainer_9858e0, TrainingMenu_985740::Train_985a90, TrainingMessageData_985740, TrainerHandle_985740, trainerRef, handle, eventName, MenuMessageType_985740, kShow, kHide, kUserEvent, unk0C, unk04, unk00, unk30: GUESS(low) STANDIN
// MessageQueue_985740, MessageQueue_985740::AddMessage_1b47f0, UserEventNames_985740, cancel, accept, MenuNames_985740, trainingMenu: GUESS(low) STANDIN
// g_messageQueue_21a05c0, g_menuNames_21a05c8, g_userEvents_32048d0: GUESS(low)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"

#include "bscore/BSFixedString.h"
#include "skyrim/interface/IMenu.h"

class Actor;

enum class MenuMessageType_985740 : std::uint32_t
{
    kShow = 1,
    kHide = 3,
    kUserEvent = 7
};

struct TrainerHandle_985740
{
    std::uint32_t handle;  // 00
    std::uint32_t unk04;   // 04
};

// Guess: the data of a show message carries the trainer, that of a user event its name.
struct TrainingMessageData_985740
{
    std::uint8_t unk00[0x10];
    TrainerHandle_985740 trainerRef;  // 10
    BSFixedString eventName;  // 18
};

class UIMessage
{
public:
    BSFixedString menu;  // 00
    MenuMessageType_985740 type;  // 08
    std::uint32_t unk0C;  // 0C
    TrainingMessageData_985740* data;  // 10
};

struct MessageQueue_985740
{
    void AddMessage_1b47f0(const BSFixedString& menu, MenuMessageType_985740 type, TrainingMessageData_985740* data);
};

struct UserEventNames_985740
{
    std::uint8_t unk00[0x128];
    BSFixedString accept;  // 128
    BSFixedString cancel;  // 130
};

struct MenuNames_985740
{
    std::uint8_t unk00[0x170];
    BSFixedString trainingMenu;  // 170
};

extern MessageQueue_985740* g_messageQueue_21a05c0;
extern MenuNames_985740* g_menuNames_21a05c8;
extern UserEventNames_985740* g_userEvents_32048d0;

class TrainingMenu_985740 : public IMenu
{
public:
    UI_MESSAGE_RESULTS HandleMessage_985740(UIMessage* message);
    void SetTrainer_9858e0(TrainerHandle_985740* trainer);
    void Train_985a90();

    std::uint8_t unk30[0x8];
    Actor* trainer;  // 38
};
