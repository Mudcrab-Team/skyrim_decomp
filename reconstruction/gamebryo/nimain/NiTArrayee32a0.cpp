// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee32a0 NiTArrayee32a0::`scalar deleting destructor'
// CI hash: 0xee32a0 ??_GNiTArrayee32a0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayee32a0.h"

NiTArrayee32a0::~NiTArrayee32a0()
{
    delete[] base;
}
