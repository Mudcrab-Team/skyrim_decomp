// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x152b3a0 NiTArray152b3a0::`scalar deleting destructor'
// CI hash: 0x152b3a0 ??_GNiTArray152b3a0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArray152b3a0.h"

NiTArray152b3a0::~NiTArray152b3a0()
{
    delete[] base;
}
