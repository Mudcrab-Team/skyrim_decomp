// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: written as this author's own unit for 0x8d1d0 (KillActorEvent_8d1d0), same change; the texts, the data and the globals come from this function's listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerFavorEvent, PlayerFavorEvent::AddData, PlayerFavorEvent::data, PlayerFavorEvent::name, PlayerFavorEvent::code, PlayerFavorEvent::unk20, DataNameActor_18410ac, DataCodeReference_18e5f80, g_playerFavorEventIndex20b3ab4: GUESS(low); the event is named after its display name
#pragma once

#include "StoryEventRegistration.h"

// The display names and the codes of the data.
extern const char DataNameActor_18410ac[];
extern const signed char DataCodeReference_18e5f80[];

// What the registration of this story event needs.
class PlayerFavorEvent
{
public:
    // Describes the data of the event.
    static void AddData()
    {
        data.AddEntry(kReference, DataNameActor_18410ac, DataCodeReference_18e5f80);
    }

    static StoryEventDataArray data;     // at 0x32042b0
    static const char name[];            // at 0x18e65c8
    static const char code[];            // at 0x18e65bc
    static constexpr bool unk20 = false;
};

// The index of the event, at 0x20b3ab4.
extern StoryEventRegistration<PlayerFavorEvent> g_playerFavorEventIndex20b3ab4;
