// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through BSFixedString.h, CommonLibSSE-NG declarations; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee9070 NiTArrayee9070::`scalar deleting destructor'
// CI hash: 0xee9070 ??_GNiTArrayee9070@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayee9070.h"

NiTArrayee9070::~NiTArrayee9070()
{
    delete[] base;
}
