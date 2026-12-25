// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fb5a0 NiTArray3fb5a0::`scalar deleting destructor'
// CI hash: 0x3fb5a0 ??_GNiTArray3fb5a0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArray3fb5a0.h"

NiTArray3fb5a0::~NiTArray3fb5a0()
{
    delete[] base;
}
