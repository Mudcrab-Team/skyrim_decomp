// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e1d90 NiTArray5e1d90::`scalar deleting destructor'
// CI hash: 0x5e1d90 ??_GNiTArray5e1d90@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArray5e1d90.h"

NiTArray5e1d90::~NiTArray5e1d90()
{
    delete[] base;
}
