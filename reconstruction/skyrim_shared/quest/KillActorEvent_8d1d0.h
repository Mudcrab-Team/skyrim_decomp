// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: original, from the pinned image listing; the registration is the template in StoryEventRegistration.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KillActorEvent, KillActorEvent::AddData, KillActorEvent::data, KillActorEvent::name, KillActorEvent::code, KillActorEvent::unk20, g_killActorEventIndex20b3a60: GUESS(low); the event is named after its display name
#pragma once

#include "StoryEventRegistration.h"

// What the registration of this story event needs.
class KillActorEvent
{
public:
    // Describes the data of the event; callee at 0x530140, declared only.
    static void AddData();

    static StoryEventDataArray data;     // at 0x3204098
    static const char name[];            // at 0x18e5ff0
    static const char code[];            // at 0x18e5fe4
    static constexpr bool unk20 = false;
};

// The index of the event, at 0x20b3a60.
extern StoryEventRegistration<KillActorEvent> g_killActorEventIndex20b3a60;
