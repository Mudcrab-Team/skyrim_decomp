// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in GMemoryHeap.h
// Ownere50c80, CountedCore_e50c80: GUESS(low) STANDIN; the base is the class whose destructor is the callee
// Shared_e50c80, Shared_e50c80::Release, Local_e50c80, Local_e50c80::Release, Reference_e50c80, a_object, object, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"

#include <cstdint>

// The base with the reference count; only its destructor is called here.
class CountedCore_e50c80
{
public:
    virtual ~CountedCore_e50c80();  // callee at 0xcf3100

    // Counted objects live on the Scaleform heap.
    static void operator delete(void* a_object) { g_globalHeap->Free(a_object); }

    std::uint64_t unk08;  // 08
};

// Two kinds of counted objects; they differ in the way the count is released.
struct Shared_e50c80
{
    void Release();  // callee at 0xcf3250
};

struct Local_e50c80
{
    void Release();  // callee at 0xcf3270
};

// Holds one reference to a counted object.
template <class T>
struct Reference_e50c80
{
    ~Reference_e50c80()
    {
        if (object) {
            object->Release();
        }
    }

    T* object;  // 00
};

class Ownere50c80 : public CountedCore_e50c80
{
public:
    Ownere50c80();
    ~Ownere50c80() override {}  // compared: 0xe50c80, as the deleting destructor

    Reference_e50c80<Local_e50c80>  unk10;  // 10
    Reference_e50c80<Shared_e50c80> unk18;  // 18
    Reference_e50c80<Shared_e50c80> unk20;  // 20
    Reference_e50c80<Local_e50c80>  unk28;  // 28
    std::uint64_t                   unk30[12];  // 30
};
static_assert(sizeof(Ownere50c80) == 0x90, "the size the deleting destructor gives");
