// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee8fe0 NiTArrayee8fe0::`scalar deleting destructor'
// CI hash: 0xee8fe0 ??_GNiTArrayee8fe0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayee8fe0.h"

NiTArrayee8fe0::~NiTArrayee8fe0()
{
    delete[] base;
}
