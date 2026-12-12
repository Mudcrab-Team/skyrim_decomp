// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb4aa0 NiTArrayfb4aa0::`scalar deleting destructor'
// CI hash: 0xfb4aa0 ??_GNiTArrayfb4aa0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayfb4aa0.h"

NiTArrayfb4aa0::~NiTArrayfb4aa0()
{
    delete[] base;
}
