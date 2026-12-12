// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fb510 NiTArray3fb510::`scalar deleting destructor'
// CI hash: 0x3fb510 ??_GNiTArray3fb510@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArray3fb510.h"

NiTArray3fb510::~NiTArray3fb510()
{
    delete[] base;
}
