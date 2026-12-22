// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, after our unit ItemList_905700 (0x905700).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItemList_956e60: CRASHLOGGER_PDB(59818@2026.10.24); MagicItemList there
// MagicItemList_956e60::view: GUESS(low); as in ItemList
// MagicItemList_956e60::Function956e60, kListMethodName196f638: GUESS(low)
// FxResponseArgs, FxDelegate::Invoke, GFxMovieView: from InventoryMenu_9451e0.h, labelled there
#pragma once

#include "InventoryMenu_9451e0.h"

// The name of the movie's method that is called after a list's entries changed.
extern const char kListMethodName196f638[];

// A view of MagicItemList, the list of the magic menu. The merged MagicMenu_954710.h declares the class without members.
// The owner is known because MagicMenu does the same with its item list.
struct MagicItemList_956e60
{
    void Function956e60();  // compared: 0x956e60

    GFxMovieView* view;  // 00
};
