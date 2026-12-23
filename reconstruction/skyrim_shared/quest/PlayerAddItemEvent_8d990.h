// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: written as this author's own unit for 0x8d1d0 (KillActorEvent_8d1d0), same change; the texts, the data and the globals come from this function's listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerAddItemEvent, PlayerAddItemEvent::AddData, PlayerAddItemEvent::data, PlayerAddItemEvent::name, PlayerAddItemEvent::code, PlayerAddItemEvent::unk20, g_playerAddItemEventIndex20b3a7c: GUESS(low); the event is named after its display name
#pragma once

#include "StoryEventRegistration.h"

// What the registration of this story event needs.
class PlayerAddItemEvent
{
public:
    // Describes the data of the event; callee at 0x531ed0, declared only.
    static void AddData();

    static StoryEventDataArray data;     // at 0x3204150
    static const char name[];            // at 0x18e6498
    static const char code[];            // at 0x18e6490
    static constexpr bool unk20 = false;
};

// The index of the event, at 0x20b3a7c.
extern StoryEventRegistration<PlayerAddItemEvent> g_playerAddItemEventIndex20b3a7c;
