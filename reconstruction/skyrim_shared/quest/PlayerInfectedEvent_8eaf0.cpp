// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: written as this author's own unit for 0x8d1d0 (KillActorEvent_8d1d0), same change; the texts, the data and the globals come from this function's listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_playerInfectedEventIndex20b3a8c: GUESS(low)
// 0x8eaf0 g_playerInfectedEventIndex20b3a8c (initializer)
// CI hash: 0x8eaf0 ??__Eg_playerInfectedEventIndex20b3a8c@@YAXXZ
// Adapted bodies: the event class, from the own unit for 0x8d1d0.
// Shown to exist by another use: 0x9cfa60 refers to this index.
#include "PlayerInfectedEvent_8eaf0.h"

// Describes the data of the event and registers it when the program starts.
StoryEventRegistration<PlayerInfectedEvent> g_playerInfectedEventIndex20b3a8c;
