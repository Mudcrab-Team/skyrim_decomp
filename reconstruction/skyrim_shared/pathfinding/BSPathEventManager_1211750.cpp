// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; the public Fallout 4 sibling decompilation).
// Code origin: the table and the body that empties it are adapted from the cited sibling and checked against the pinned image listing; the rest is original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_2_f4.cpp:164
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1211750 BSPathEventManager_1211750::~BSPathEventManager_1211750
// CI hash: 0x1211750 ??1BSPathEventManager_1211750@@UEAA@XZ
// 0x1211fd0 BSPathEventManager_1211750::~BSPathEventManager_1211750 (deleting)
// CI hash: 0x1211fd0 ??_GBSPathEventManager_1211750@@UEAAPEAXI@Z
// Adapted bodies: CallbackTable1211750::Clear and the destructor follow the cited destructor of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathEventManager_1211750.h"

// Deletes the callback lists; the table, the listener lists and the singleton pointer follow.
// Nobody is told of the removed places.
BSPathEventManager_1211750::~BSPathEventManager_1211750()
{
    callbacks.table.Clear(nullptr);
}
