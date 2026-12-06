// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: twin of the matched 0x384bb0 (reconstruction/unmapped/support/Obj384bb0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// Adapted bodies: SmartPtr98d840::~SmartPtr98d840 (inline helper), treated as adapted: shaped like BSTSmartPointer::~BSTSmartPointer and BSTSmartPointerIntrusiveRefCount::Release (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:107, include/RE/B/BSTSmartPointer.h:13, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj98d840, Obj98d840::~Obj98d840, Base98d840, RefCounted98d840, SmartPtr98d840: GUESS(low); PDB lists _anonymous_namespace___PrintPapyrusObjectsOnAliasToConsole__dtor
#pragma once

#include <cstdint>
#include <intrin.h>

struct RefCounted98d840
{
    virtual ~RefCounted98d840() = default;

    long refCount;
};

struct SmartPtr98d840
{
    std::uint8_t unk08[0x8];
    ~SmartPtr98d840()
    {
        RefCounted98d840* object = ptr;
        if (object != nullptr) {
            // Intrusive atomic reference count release.
            if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {
                delete object;
            }
        }
    }

    RefCounted98d840* ptr;
    std::uint8_t unk18[0x10];
};

struct Base98d840
{
    virtual ~Base98d840() {}
};

class Obj98d840 : public Base98d840
{
public:
    Obj98d840();
    ~Obj98d840() override = default;  // compared: 0x98d840 (scalar deleting destructor)

    SmartPtr98d840 target;
};
