// Source exposure: mixed (the pinned image listing; community declarations; what is labelled there in the included bscore/BSTArray.h and bscore/BSTArray_ce0cb0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the source layout is that of the community event source
// 0x1acfc0 Obj1acfc0::Obj1acfc0
// BSTArray_ce0cb0, BSTArrayHeapAllocator_ce0cb0, BSTArrayBase_ce0970: from the included header, labelled there
// BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of the view EventSource1acfc0
// Obj1acfc0, EventSource1acfc0, EventSink1acfc0, Offset: GUESS(low) STANDIN; the owner and the event types are unknown
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_ce0cb0.h"

// The sink type of one source; the argument stands for the unknown event type.
template <int Offset>
struct EventSink1acfc0;

// One event source: its sinks, the sinks waiting to be added or removed, a lock and a flag. The
// argument is the source's offset in its owner; it stands for the unknown event type.
template <int Offset>
struct EventSource1acfc0 {
    // Starts with three empty arrays, a free lock and no notification running.
    EventSource1acfc0() : lock(), notifying(false) {}

    BSTArray_ce0cb0<EventSink1acfc0<Offset>*> sinks;               // 00
    BSTArray_ce0cb0<EventSink1acfc0<Offset>*> pendingRegisters;    // 18
    BSTArray_ce0cb0<EventSink1acfc0<Offset>*> pendingUnregisters;  // 30
    std::uint64_t lock;                         // 48
    bool notifying;                             // 50
};
static_assert(sizeof(EventSource1acfc0<0>) == 0x58, "event source size");

// The holder of 56 event sources, one base for each event kind.
class Obj1acfc0 :
    public EventSource1acfc0<0x0>,
    public EventSource1acfc0<0x58>,
    public EventSource1acfc0<0xb0>,
    public EventSource1acfc0<0x108>,
    public EventSource1acfc0<0x160>,
    public EventSource1acfc0<0x1b8>,
    public EventSource1acfc0<0x210>,
    public EventSource1acfc0<0x268>,
    public EventSource1acfc0<0x2c0>,
    public EventSource1acfc0<0x318>,
    public EventSource1acfc0<0x370>,
    public EventSource1acfc0<0x3c8>,
    public EventSource1acfc0<0x420>,
    public EventSource1acfc0<0x478>,
    public EventSource1acfc0<0x4d0>,
    public EventSource1acfc0<0x528>,
    public EventSource1acfc0<0x580>,
    public EventSource1acfc0<0x5d8>,
    public EventSource1acfc0<0x630>,
    public EventSource1acfc0<0x688>,
    public EventSource1acfc0<0x6e0>,
    public EventSource1acfc0<0x738>,
    public EventSource1acfc0<0x790>,
    public EventSource1acfc0<0x7e8>,
    public EventSource1acfc0<0x840>,
    public EventSource1acfc0<0x898>,
    public EventSource1acfc0<0x8f0>,
    public EventSource1acfc0<0x948>,
    public EventSource1acfc0<0x9a0>,
    public EventSource1acfc0<0x9f8>,
    public EventSource1acfc0<0xa50>,
    public EventSource1acfc0<0xaa8>,
    public EventSource1acfc0<0xb00>,
    public EventSource1acfc0<0xb58>,
    public EventSource1acfc0<0xbb0>,
    public EventSource1acfc0<0xc08>,
    public EventSource1acfc0<0xc60>,
    public EventSource1acfc0<0xcb8>,
    public EventSource1acfc0<0xd10>,
    public EventSource1acfc0<0xd68>,
    public EventSource1acfc0<0xdc0>,
    public EventSource1acfc0<0xe18>,
    public EventSource1acfc0<0xe70>,
    public EventSource1acfc0<0xec8>,
    public EventSource1acfc0<0xf20>,
    public EventSource1acfc0<0xf78>,
    public EventSource1acfc0<0xfd0>,
    public EventSource1acfc0<0x1028>,
    public EventSource1acfc0<0x1080>,
    public EventSource1acfc0<0x10d8>,
    public EventSource1acfc0<0x1130>,
    public EventSource1acfc0<0x1188>,
    public EventSource1acfc0<0x11e0>,
    public EventSource1acfc0<0x1238>,
    public EventSource1acfc0<0x1290>,
    public EventSource1acfc0<0x12e8>
{
public:
    Obj1acfc0();
};
static_assert(sizeof(Obj1acfc0) == 0x1340, "Obj1acfc0 size");
