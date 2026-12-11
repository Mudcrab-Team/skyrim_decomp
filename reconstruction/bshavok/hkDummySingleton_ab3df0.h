// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkDummySingleton, hkDummySingleton::Create: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

#include "hkReferencedObjectInlineView.h"

// A partial view of hkDummySingleton: its own members are not modelled.
class hkDummySingleton : public hkReferencedObjectInlineView
{
public:
    // Makes a new, empty object from the thread's memory router.
    static hkDummySingleton* Create();
};
static_assert(sizeof(hkDummySingleton) == 0x10, "hkDummySingleton size");
