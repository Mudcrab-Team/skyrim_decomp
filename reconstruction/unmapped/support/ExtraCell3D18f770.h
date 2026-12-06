// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: twin of the matched 0x17c430 (reconstruction/unmapped/support/ExtraCell3D17c430.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// Adapted bodies: RefPtr18f770::~RefPtr18f770 and RefTarget18f770::DecRef, treated as adapted: shaped like NiPointer::~NiPointer and NiRefObject::DecRefCount (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75, src/RE/N/NiRefObject.cpp:28, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefTarget18f770: GUESS(low)
// RefPtr18f770: GUESS(low)
// BSExtraData18f770: GUESS(low)
// ExtraCell3D18f770: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct RefTarget18f770
{
    virtual ~RefTarget18f770();
    virtual void DeleteThis();

    void DecRef()
    {
        // Atomic intrusive reference count decrement.
        if (_InterlockedDecrement(&refCount) == 0)
        {
            DeleteThis();
        }
    }

    long refCount;
};

struct RefPtr18f770
{
    ~RefPtr18f770()
    {
        if (ptr != nullptr)
        {
            ptr->DecRef();
        }
    }

    RefTarget18f770* ptr;
};

struct BSExtraData18f770
{
    virtual ~BSExtraData18f770()
    {
    }

    BSExtraData18f770* next;
};

struct ExtraCell3D18f770 : BSExtraData18f770
{
    ExtraCell3D18f770();
    ~ExtraCell3D18f770() override = default;

    RefPtr18f770 target;
};

static_assert(sizeof(ExtraCell3D18f770) == 0x18, "ExtraCell3D18f770 size");
