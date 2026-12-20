// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf532f0 NiTArrayf532f0::`scalar deleting destructor'
// CI hash: 0xf532f0 ??_GNiTArrayf532f0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayf532f0.h"

NiTArrayf532f0::~NiTArrayf532f0()
{
    delete[] base;
}
