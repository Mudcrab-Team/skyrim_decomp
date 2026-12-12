// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee3210 NiTArrayee3210::`scalar deleting destructor'
// CI hash: 0xee3210 ??_GNiTArrayee3210@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayee3210.h"

NiTArrayee3210::~NiTArrayee3210()
{
    delete[] base;
}
