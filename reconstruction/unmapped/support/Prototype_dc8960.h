// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// GASObject, GASObjectInterface, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GASPrototypeBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// Prototype_dc8960, ScriptObject_dc8960: GUESS(low) STANDIN; the class name is not known
// PartA_dc8960, PartB_dc8960, unk00, unk68, unkB0: GUESS(low) STANDIN; the split of the size between them is a guess
#pragma once

#include "MovieClipLoaderPrototype_d855b0.h"

// Two members that have destructors of their own.
struct PartA_dc8960
{
    PartA_dc8960();
    ~PartA_dc8960();  // callee at 0xd403b0

    std::uint64_t unk00[9];  // 00
};

struct PartB_dc8960
{
    PartB_dc8960();
    ~PartB_dc8960();  // callee at 0xdfeaf0

    std::uint64_t unk00[4];  // 00
};

// The script object behind the prototype.
class ScriptObject_dc8960 : public GASObject
{
public:
    // Script objects live on the Scaleform heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    PartA_dc8960 unk68;  // 68
    PartB_dc8960 unkB0;  // b0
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
