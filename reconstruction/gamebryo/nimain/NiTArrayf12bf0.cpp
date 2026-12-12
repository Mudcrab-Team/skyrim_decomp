// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf12bf0 NiTArrayf12bf0::`scalar deleting destructor'
// CI hash: 0xf12bf0 ??_GNiTArrayf12bf0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayf12bf0.h"

NiTArrayf12bf0::~NiTArrayf12bf0()
{
    delete[] base;
}
