// Source exposure: mixed (the pinned image listing; community declarations; through the included headers, CrashLogger PDB names and the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing, on the message types of the merged skyrim/interface/UISaveLoadManager_990820.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InterfaceStrings98e450: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of InterfaceStrings, whose merged views each declare another single name
// bsUIMessageData, kinectStateData, dialogueMenu, kinectMenu, voiceReady: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's member names. The offsets are the ones this executable's constructor of the object fills with those texts: kinectMenu and voiceReady lie 8 bytes further than NG says
// unk50, unk80, unkA0, unk1C8, unk000: GUESS(low); names not used here
// g_interfaceStrings21a05c8, kHideMessage, HideDialogueMenu_98e450: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/ScopedCtx_147420.h"
#include "skyrim/interface/UISaveLoadManager_990820.h"

// The names of menus and of message payload types that the interface code shares.
struct InterfaceStrings98e450
{
    std::uint8_t  unk000[0x48];     // 000
    BSFixedString bsUIMessageData;  // 048
    std::uint8_t  unk50[0x28];      // 050
    BSFixedString kinectStateData;  // 078
    std::uint8_t  unk80[0x18];      // 080
    BSFixedString dialogueMenu;     // 098
    std::uint8_t  unkA0[0x120];     // 0A0
    BSFixedString kinectMenu;       // 1C0
    std::uint8_t  unk1C8[0x58];     // 1C8
    BSFixedString voiceReady;       // 220
};
static_assert(offsetof(InterfaceStrings98e450, bsUIMessageData) == 0x48, "bsUIMessageData offset");
static_assert(offsetof(InterfaceStrings98e450, kinectStateData) == 0x78, "kinectStateData offset");
static_assert(offsetof(InterfaceStrings98e450, dialogueMenu) == 0x98, "dialogueMenu offset");
static_assert(offsetof(InterfaceStrings98e450, kinectMenu) == 0x1C0, "kinectMenu offset");
static_assert(offsetof(InterfaceStrings98e450, voiceReady) == 0x220, "voiceReady offset");

extern InterfaceStrings98e450* g_interfaceStrings21a05c8;

// The message that hides a menu; the merged enumeration only has the update message.
constexpr UI_MESSAGE_TYPE kHideMessage = static_cast<UI_MESSAGE_TYPE>(3);

// Asks the dialogue menu to hide, with a message payload whose flag is set.
void HideDialogueMenu_98e450();  // compared: 0x98e450
