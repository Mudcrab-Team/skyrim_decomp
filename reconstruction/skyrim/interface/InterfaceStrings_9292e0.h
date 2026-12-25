// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InterfaceStrings_9292e0::console, InterfaceStrings_9292e0::mainMenu, InterfaceStrings_9292e0::topMenu, InterfaceStrings_9292e0::lockpickingMenu: GUESS(low); these are the names of InterfaceStrings in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), given to the view here
// UI_MESSAGE_TYPE, kUpdate, kShow, kHide: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings_9292e0: GUESS(low) STANDIN
// InterfaceStrings_9292e0::unk000, InterfaceStrings_9292e0::unk098, InterfaceStrings_9292e0::unk0B0, InterfaceStrings_9292e0::unk0D8, GetFirstInterfaceStrings: GUESS(low)
// UIMessageQueue, BSFixedString, InterfaceStrings, g_uiMessageQueue, g_interfaceStrings: declared and labelled in the included merged header
#pragma once

#include "skyrim/interface/MainMenu_9592e0.h"

// The first part of the table of interface name strings. The merged InterfaceStrings declarations leave this part unnamed.
struct InterfaceStrings_9292e0
{
    std::uint64_t unk000[18];       // 000
    BSFixedString console;          // 090
    std::uint64_t unk098[2];        // 098
    BSFixedString mainMenu;         // 0A8
    std::uint64_t unk0B0[4];        // 0B0
    BSFixedString topMenu;          // 0D0
    std::uint64_t unk0D8[8];        // 0D8
    BSFixedString lockpickingMenu;  // 118
};
static_assert(offsetof(InterfaceStrings_9292e0, console) == 0x90, "InterfaceStrings_9292e0::console offset");
static_assert(offsetof(InterfaceStrings_9292e0, mainMenu) == 0xA8, "InterfaceStrings_9292e0::mainMenu offset");
static_assert(offsetof(InterfaceStrings_9292e0, topMenu) == 0xD0, "InterfaceStrings_9292e0::topMenu offset");
static_assert(offsetof(InterfaceStrings_9292e0, lockpickingMenu) == 0x118, "InterfaceStrings_9292e0::lockpickingMenu offset");

inline const InterfaceStrings_9292e0* GetFirstInterfaceStrings()
{
    return reinterpret_cast<const InterfaceStrings_9292e0*>(g_interfaceStrings);
}

// What a message asks of a menu.
enum UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
    kShow = 1,
    kHide = 3
};
