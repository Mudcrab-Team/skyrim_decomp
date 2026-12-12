// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through BSFixedString.h, CommonLibSSE-NG declarations; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee8f50 NiTArrayee8f50::`scalar deleting destructor'
// CI hash: 0xee8f50 ??_GNiTArrayee8f50@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayee8f50.h"

NiTArrayee8f50::~NiTArrayee8f50()
{
    delete[] base;
}
