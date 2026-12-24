// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x930290 GiftMenu::UpdatePlayerInfo
// CI hash: 0x930290 ?UpdatePlayerInfo@GiftMenu@@QEAAXXZ
#include "GiftMenu_930290.h"

// Looks up the actor on the other side of the exchange and calls the movie's player information method with empty arguments.
void GiftMenu::UpdatePlayerInfo()
{
    FxResponseArgs<1> args;
    const ActorPointer18ff80 actor(g_handle3256688.handle == g_handle3230774.handle ? g_handle325668c : g_handle3256688);
    FxDelegate::Invoke(uiMovie, kBottomBarMethodName196f600, args);
}
