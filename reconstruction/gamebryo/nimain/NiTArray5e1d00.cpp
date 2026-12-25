// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e1d00 NiTArray5e1d00::`scalar deleting destructor'
// CI hash: 0x5e1d00 ??_GNiTArray5e1d00@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArray5e1d00.h"

NiTArray5e1d00::~NiTArray5e1d00()
{
    delete[] base;
}
