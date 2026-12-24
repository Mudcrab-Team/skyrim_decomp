// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// GASObject, GASObjectInterface, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GASPrototypeBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// Prototype_dc8960, ScriptObject_dc8960: GUESS(low) STANDIN; the class name is not known
// unk68, unkB0: GUESS(low) STANDIN
// PartA_dc87e0, PartB_dc87e0: from Prototype_dc87e0.h, labelled there
#pragma once

#include "Prototype_dc87e0.h"

// The script object behind the prototype.
class ScriptObject_dc8960 : public GASObject
{
public:
    // Script objects live on the Scaleform heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    PartA_dc87e0 unk68;  // 68
    PartB_dc87e0 unkB0;  // b0
};
static_assert(sizeof(ScriptObject_dc8960) == 0xd0, "ScriptObject_dc8960 size");

// The prototype itself; its destructor adds nothing of its own.
class Prototype_dc8960 : public ScriptObject_dc8960, public GASPrototypeBase
{
public:
    Prototype_dc8960();
    ~Prototype_dc8960() override {}  // compared: 0xdc8960, as the deleting destructor
};
static_assert(sizeof(Prototype_dc8960) == 0x110, "Prototype_dc8960 size");
