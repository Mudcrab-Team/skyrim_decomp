// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf12b60 NiTArrayf12b60::`scalar deleting destructor'
// CI hash: 0xf12b60 ??_GNiTArrayf12b60@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayf12b60.h"

NiTArrayf12b60::~NiTArrayf12b60()
{
    delete[] base;
}
