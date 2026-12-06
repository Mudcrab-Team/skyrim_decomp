// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: twin of the matched 0x384bb0 (reconstruction/unmapped/support/Obj384bb0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// Adapted bodies: SmartPtra1a600::~SmartPtra1a600 (inline helper), treated as adapted: shaped like BSTSmartPointer::~BSTSmartPointer and BSTSmartPointerIntrusiveRefCount::Release (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:107, include/RE/B/BSTSmartPointer.h:13, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obja1a600, Obja1a600::~Obja1a600, Basea1a600, RefCounteda1a600, SmartPtra1a600: GUESS(low); PDB lists _anonymous_namespace___PrintPapyrusObjectsOnAliasToConsole__dtor
#pragma once

#include <cstdint>
#include <intrin.h>

struct RefCounteda1a600
{
    virtual ~RefCounteda1a600() = default;

    long refCount;
};

struct SmartPtra1a600
{
    std::uint8_t unk08[0x10];
    ~SmartPtra1a600()
    {
        RefCounteda1a600* object = ptr;
        if (object != nullptr) {
            // Intrusive atomic reference count release.
            if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {
                delete object;
            }
        }
    }

    RefCounteda1a600* ptr;
};

struct Basea1a600
{
    virtual ~Basea1a600() {}
};

class Obja1a600 : public Basea1a600
{
public:
    Obja1a600();
    ~Obja1a600() override = default;  // compared: 0xa1a600 (scalar deleting destructor)

    SmartPtra1a600 target;
};
