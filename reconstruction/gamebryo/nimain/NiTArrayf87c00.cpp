// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf87c00 NiTArrayf87c00::`scalar deleting destructor'
// CI hash: 0xf87c00 ??_GNiTArrayf87c00@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayf87c00.h"

NiTArrayf87c00::~NiTArrayf87c00()
{
    delete[] base;
}
