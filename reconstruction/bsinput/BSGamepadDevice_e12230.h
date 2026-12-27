// Source exposure: mixed (the executable's run-time type information; community declarations; the included headers, labelled there; the pinned image listing)
// Code origin: original, from the pinned image listing; BSInputDevice and its destructor body are those of bsinput/BSInputDevice_e12630
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGamepadDevice: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// unkC8, unkCC, unkCD: GUESS(low)
// BSInputDevice: from bsinput/BSInputDevice_e12630.h, labelled there
// BSTEventSource, BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying, BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock: from bscore/BSSpinLock.h; BSTArray: from bscore/BSTArray.h; labelled there
// Adapted bodies: ~BSInputDevice follows the body of bsinput/BSInputDevice_e12630.cpp.
#pragma once

#include <cstdint>

#include "../bscore/BSSpinLock.h"
#include "../bscore/BSTArray.h"
#include "BSInputDevice_e12630.h"

// The base destructor is inlined into the one of BSGamepadDevice, so its body is needed here.
inline BSInputDevice::~BSInputDevice()
{
    ReleaseDeviceButtons();
}

template <class Event>
class BSTEventSink;

// Hands each event of one type to its sinks; sinks that come or go meanwhile wait in lists of their own.
// The arrays are those of bscore/BSTArray.h, whose destructor is the one this class's destruction shows.
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<void*>) == 0x58, "BSTEventSource size");

struct BSGamepadEvent;

// The community declaration is abstract (its SetRumble is pure and is not declared here), and the destructor writes
// no vftable of this class, which novtable expresses.
class __declspec(novtable) BSGamepadDevice : public BSInputDevice, public BSTEventSource<BSGamepadEvent>
{
public:
    ~BSGamepadDevice();

    std::int32_t unkC8;  // C8
    bool         unkCC;  // CC
    bool         unkCD;  // CD
};
static_assert(sizeof(BSGamepadDevice) == 0xD0, "BSGamepadDevice size");
