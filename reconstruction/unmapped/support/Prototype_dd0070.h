// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// GASObject, GASObjectInterface, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GASPrototypeBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// Prototype_dd0070, ScriptObject_dd0070: GUESS(low) STANDIN; the class name is not known
// Part_dd0070, unk00, unk68: GUESS(low) STANDIN
#pragma once

#include "MovieClipLoaderPrototype_d855b0.h"

// The member the script object adds.
struct Part_dd0070
{
    Part_dd0070();
    ~Part_dd0070();  // callee at 0xdcfdc0

    std::uint64_t unk00[5];  // 00
};

// The script object behind the prototype.
class ScriptObject_dd0070 : public GASObject
{
public:
    // Script objects live on the Scaleform heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    ScriptObject_dd0070();
    ~ScriptObject_dd0070() override {}

    Part_dd0070 unk68;  // 68
};
static_assert(sizeof(ScriptObject_dd0070) == 0x90, "ScriptObject_dd0070 size");

// The prototype itself; its destructor adds nothing of its own.
class Prototype_dd0070 : public ScriptObject_dd0070, public GASPrototypeBase
{
public:
    Prototype_dd0070();
    ~Prototype_dd0070() override {}  // compared: 0xdd0070, as the deleting destructor
};
static_assert(sizeof(Prototype_dd0070) == 0xd0, "Prototype_dd0070 size");
