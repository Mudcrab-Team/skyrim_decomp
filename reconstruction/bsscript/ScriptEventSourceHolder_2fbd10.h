// Source exposure: mixed (community declarations; CrashLogger PDB sizes; a sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_7_f4.cpp:65
// Adapted bodies: NiPointer_2fbd10::NiPointer_2fbd10, NiPointer_2fbd10::Attach and NiPointer_2fbd10::~NiPointer_2fbd10, after ObjectRef in the sibling file cited above (CC0-1.0)
// ScriptEventSourceHolder: EXE_RTTI
// ScriptEventSourceHolder size: CRASHLOGGER_PDB(59818@2026.10.24); 0x1290 bytes, 0x58 bytes for each event source
// BSTEventSource, BSTEventSource::SendEvent, TESLockChangedEvent, TESLockChangedEvent::lockedObject, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder::lockChangedSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the 21st base class there, which is the source at 0x6E0
// NiPointer_2fbd10: STANDIN GUESS(low); NiPointer in the community header
// ScriptEventSourceHolder::SendLockChangedEvent, ScriptEventSourceHolder::unk000, ScriptEventSourceHolder::unk738, BSTEventSource::unk00, NiPointer_2fbd10::ptr, NiPointer_2fbd10::Attach, a_event, a_lockedObject, a_rhs, a_object: GUESS(low)
// TESForm, BSHandleRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// A counted pointer that can be copied. The merged NiPointer of BSPointerHandleLookup.h has no copy constructor that
// takes a reference of its own.
template <class T>
class NiPointer_2fbd10
{
public:
    NiPointer_2fbd10(const NiPointer_2fbd10& a_rhs) : ptr(a_rhs.ptr) { Attach(a_rhs.ptr); }
    ~NiPointer_2fbd10()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

private:
    void Attach(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        ptr = a_object;
    }

    T* ptr;  // 00
};

// Tells that the lock of a reference has changed.
struct TESLockChangedEvent
{
    NiPointer_2fbd10<TESObjectREFR> lockedObject;  // 00
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x2fb290 for TESLockChangedEvent

    std::uint8_t unk00[0x58];  // 00
};

// The merged ScriptEventSourceHolder_1da8f0.h has all sources as base classes, but they lack SendEvent there.
class ScriptEventSourceHolder
{
public:
    void SendLockChangedEvent(const NiPointer_2fbd10<TESObjectREFR>& a_lockedObject);  // compared: 0x2fbd10

    std::uint8_t                        unk000[0x6E0];      // 000
    BSTEventSource<TESLockChangedEvent> lockChangedSource;  // 6E0
    std::uint8_t                        unk738[0xB58];      // 738
};
static_assert(offsetof(ScriptEventSourceHolder, lockChangedSource) == 20 * 0x58, "the 21st event source");
static_assert(sizeof(ScriptEventSourceHolder) == 0x1290, "ScriptEventSourceHolder size");
