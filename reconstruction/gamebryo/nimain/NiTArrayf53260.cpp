// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf53260 NiTArrayf53260::`scalar deleting destructor'
// CI hash: 0xf53260 ??_GNiTArrayf53260@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayf53260.h"

NiTArrayf53260::~NiTArrayf53260()
{
    delete[] base;
}
