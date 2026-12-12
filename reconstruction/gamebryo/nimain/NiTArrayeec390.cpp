// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeec390 NiTArrayeec390::`scalar deleting destructor'
// CI hash: 0xeec390 ??_GNiTArrayeec390@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArrayeec390.h"

NiTArrayeec390::~NiTArrayeec390()
{
    delete[] base;
}
