// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: written as this author's own unit for 0x8d1d0 (KillActorEvent_8d1d0), same change; the texts, the data and the globals come from this function's listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_playerCuredEventIndex20b3a90: GUESS(low)
// 0x8df80 g_playerCuredEventIndex20b3a90 (initializer)
// CI hash: 0x8df80 ??__Eg_playerCuredEventIndex20b3a90@@YAXXZ
// Adapted bodies: the event class, from the own unit for 0x8d1d0.
// Shown to exist by another use: 0x9cfa60 refers to this index.
#include "PlayerCuredEvent_8df80.h"

// Describes the data of the event and registers it when the program starts.
StoryEventRegistration<PlayerCuredEvent> g_playerCuredEventIndex20b3a90;
