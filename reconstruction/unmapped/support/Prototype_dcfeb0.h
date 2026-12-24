// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// GASObject, GASObjectInterface, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GASPrototypeBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// Prototype_dcfeb0, ScriptObject_dcfeb0: GUESS(low) STANDIN; the class name is not known
// Part_dcfeb0, unk00, unk68: GUESS(low) STANDIN
#pragma once

#include "MovieClipLoaderPrototype_d855b0.h"

// The member the script object adds.
struct Part_dcfeb0
{
    Part_dcfeb0();
    ~Part_dcfeb0();  // callee at 0xdcfdc0

    std::uint64_t unk00[5];  // 00
};

// The script object behind the prototype.
class ScriptObject_dcfeb0 : public GASObject
{
public:
    // Script objects live on the Scaleform heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    ScriptObject_dcfeb0();
    ~ScriptObject_dcfeb0() override {}

    Part_dcfeb0 unk68;  // 68
};
static_assert(sizeof(ScriptObject_dcfeb0) == 0x90, "ScriptObject_dcfeb0 size");

// The prototype itself; its destructor adds nothing of its own.
class Prototype_dcfeb0 : public ScriptObject_dcfeb0, public GASPrototypeBase
{
public:
    Prototype_dcfeb0();
    ~Prototype_dcfeb0() override {}  // compared: 0xdcfeb0, as the deleting destructor
};
static_assert(sizeof(Prototype_dcfeb0) == 0xd0, "Prototype_dcfeb0 size");
