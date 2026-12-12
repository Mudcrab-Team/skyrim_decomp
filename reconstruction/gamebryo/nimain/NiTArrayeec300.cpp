// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeec300 NiTArrayeec300::`scalar deleting destructor'
// CI hash: 0xeec300 ??_GNiTArrayeec300@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayeec300.h"

NiTArrayeec300::~NiTArrayeec300()
{
    delete[] base;
}
