// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x152b480 NiTArray152b480::`scalar deleting destructor'
// CI hash: 0x152b480 ??_GNiTArray152b480@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "NiTArray152b480.h"

NiTArray152b480::~NiTArray152b480()
{
    delete[] base;
}
