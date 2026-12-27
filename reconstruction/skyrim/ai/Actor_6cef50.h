// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::Function6cef50: GUESS(low); declared in Actor.h
// UnnamedEvent, UnnamedEvent::actor, GetEventSource, BSTEventSource, BSTEventSource::SendEvent, a_event, Event, RVA: GUESS(low) STANDIN; the templates as in the merged bssystem/FreeFunction_1ef160.h, whose classes cannot stand beside those of Actor.h
// Function1ea850, g_setting20a13b8, g_setting20a13d0, g_setting20a13e8, RandomUnit, GetHandleOf: GUESS(low); the functions and settings are named by address
// Function41dcb0, Generator_ce4400, Functionce44e0: from the two merged headers of unmapped/support included below, labelled there
#pragma once

#include <cstdint>

#include "../../unmapped/support/FreeFunction_1b53a0.h"
#include "../../unmapped/support/FreeFunction_41dcb0.h"
#include "Actor.h"

class Actor;

// One event source per type; the argument is the address of the function that makes it.
template <std::uint32_t RVA>
struct UnnamedEvent;

// The event names the actor that was brought down.
template <>
struct UnnamedEvent<0x6d1570>
{
    Actor* actor;  // 00
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x6d0c70
};

template <class Event>
BSTEventSource<Event>* GetEventSource();  // callee at 0x6d1570

Generator_ce4400* Function1ea850();                                 // callee at 0x1ea850

extern Setting g_setting20a13b8;
extern Setting g_setting20a13d0;
extern Setting g_setting20a13e8;
