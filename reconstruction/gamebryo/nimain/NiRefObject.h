// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// the compared functions from the pinned image).
// Code origin: declarations from CommonLibSSE-NG as labelled; the compared destructor is written here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiRefObject::~NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// niRefObjectTotalCount: GUESS(low); the global count at RVA 0x331c620, bound by the unit's bind-hints.json
#pragma once

#include <cstdint>

extern "C" long niRefObjectTotalCount;

class NiRefObject
{
public:
    NiRefObject();
    virtual ~NiRefObject();  // compared: 0x213be0 (scalar deleting destructor)
    virtual void DeleteThis();  // 01

    // volatile: owners on other threads change the count atomically
    volatile long _refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
