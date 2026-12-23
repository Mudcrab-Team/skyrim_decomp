// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: written as this author's own unit for 0x8d1d0 (KillActorEvent_8d1d0), same change; the texts, the data and the globals come from this function's listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCuredEvent, PlayerCuredEvent::AddData, PlayerCuredEvent::data, PlayerCuredEvent::name, PlayerCuredEvent::code, PlayerCuredEvent::unk20, DataNameInfection_18e62b0, DataCodeForm_1b54568, g_playerCuredEventIndex20b3a90: GUESS(low); the event is named after its display name
#pragma once

#include "StoryEventRegistration.h"

// The display names and the codes of the data.
extern const char DataNameInfection_18e62b0[];
extern const signed char DataCodeForm_1b54568[];

// What the registration of this story event needs.
class PlayerCuredEvent
{
public:
    // Describes the data of the event.
    static void AddData()
    {
        data.AddEntry(kForm, DataNameInfection_18e62b0, DataCodeForm_1b54568);
    }

    static StoryEventDataArray data;     // at 0x32041d0
    static const char name[];            // at 0x18e6518
    static const char code[];            // at 0x18e6510
    static constexpr bool unk20 = false;
};

// The index of the event, at 0x20b3a90.
extern StoryEventRegistration<PlayerCuredEvent> g_playerCuredEventIndex20b3a90;
