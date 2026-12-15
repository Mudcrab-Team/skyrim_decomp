// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names and layout also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26dc90 TESFlora::dtor_deleting
// Adapted bodies: none
#include "TESFlora_26dc90.h"

// Constructor: makes the compiler emit the vftables the deleting destructor references.
TESFlora::TESFlora() {}

TESFlora::~TESFlora()
{
    Function279780();
}
