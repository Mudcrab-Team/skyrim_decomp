// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: written as this author's own unit for 0x8d1d0 (KillActorEvent_8d1d0), same change; the texts, the data and the globals come from this function's listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerInfectedEvent, PlayerInfectedEvent::AddData, PlayerInfectedEvent::data, PlayerInfectedEvent::name, PlayerInfectedEvent::code, PlayerInfectedEvent::unk20, DataNameTransmittingActor_18e6298, DataCodeReference_18e5f80, DataNameInfection_18e62b0, DataCodeForm_1b54568, g_playerInfectedEventIndex20b3a8c: GUESS(low); the event is named after its display name
#pragma once

#include "StoryEventRegistration.h"

// The display names and the codes of the data.
extern const char DataNameTransmittingActor_18e6298[];
extern const signed char DataCodeReference_18e5f80[];
extern const char DataNameInfection_18e62b0[];
extern const signed char DataCodeForm_1b54568[];

// What the registration of this story event needs.
class PlayerInfectedEvent
{
public:
    // Describes the data of the event.
    static void AddData()
    {
        data.AddEntry(kReference, DataNameTransmittingActor_18e6298, DataCodeReference_18e5f80);
        data.AddEntry(kForm, DataNameInfection_18e62b0, DataCodeForm_1b54568);
    }

    static StoryEventDataArray data;     // at 0x32041b8
    static const char name[];            // at 0x18e6500
    static const char code[];            // at 0x18e64f4
    static constexpr bool unk20 = false;
};

// The index of the event, at 0x20b3a8c.
extern StoryEventRegistration<PlayerInfectedEvent> g_playerInfectedEventIndex20b3a8c;
