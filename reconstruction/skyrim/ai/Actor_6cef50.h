// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the included skyrim/ai/Actor.h, unmapped/support/FreeFunction_1b53a0.h and unmapped/support/FreeFunction_41dcb0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSource, BSTEventSource::SendEvent, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this unit calls is declared
// UnnamedEvent, UnnamedEvent::actor, GetEventSource, Event, RVA: GUESS(low) STANDIN; shaped as in the merged bssystem/FreeFunction_1ef160.h, whose classes cannot stand beside those of Actor.h
// Actor::Function6cef50: GUESS(low); declared in Actor.h
// Function1ea850, g_setting20a13b8, g_setting20a13d0, g_setting20a13e8: GUESS(low); named by address
// RandomUnit, GetHandleOf, a_actor, a_attacker, a_handle, a_health, chance, event, generator, handle, handled, killed, killer, killerHandle, npc, percent, roll, scaled, threshold, value: GUESS(low)
// Function687400, Function727df0, Function727e30, Function727e70, GetFloat, IsDeferredKill, Setting, TESNPC, g_player31df300, get: from skyrim/ai/Actor.h, labelled there
// Function41dcb0: from unmapped/support/FreeFunction_41dcb0.h, labelled there
// Generator_ce4400, Functionce44e0: from unmapped/support/FreeFunction_1b53a0.h, labelled there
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
