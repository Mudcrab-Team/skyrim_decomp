// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GiftMenu: EXE_RTTI STANDIN; only the base is declared
// GiftMenu::UpdatePlayerInfo, g_handle3230774, g_handle3256688, g_handle325668c: GUESS(low)
// FxResponseArgs, FxDelegate::Invoke, IMenu, GFxValue, kBottomBarMethodName196f600: from MagicMenu_954220.h, labelled there
// ActorPointer18ff80: from skyrim_shared/saveload/HandleManager18ff80_442be0.h, labelled there
#pragma once

#include "../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"
#include "MagicMenu_954220.h"

class GiftMenu : public IMenu
{
public:
    void UpdatePlayerInfo();  // compared: 0x930290
};

// Two actors of the exchange, and the player's handle. The second actor stands in when the first one is the player.
extern const BSPointerHandle<Actor> g_handle3256688;
extern const BSPointerHandle<Actor> g_handle325668c;
extern const BSPointerHandle<Actor> g_handle3230774;
