// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: written as this author's own unit for 0x8d1d0 (KillActorEvent_8d1d0), same change; the texts, the data and the globals come from this function's listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NewVoicePowerEvent, NewVoicePowerEvent::AddData, NewVoicePowerEvent::data, NewVoicePowerEvent::name, NewVoicePowerEvent::code, NewVoicePowerEvent::unk20, DataNameActor_18410ac, DataCodeReference_18e5f80, DataNameVoicePower_17e3760, DataCodeForm_1b54568, g_newVoicePowerEventIndex20b3a94: GUESS(low); the event is named after its display name
#pragma once

#include "StoryEventRegistration.h"

// The display names and the codes of the data.
extern const char DataNameActor_18410ac[];
extern const signed char DataCodeReference_18e5f80[];
extern const char DataNameVoicePower_17e3760[];
extern const signed char DataCodeForm_1b54568[];

// What the registration of this story event needs.
class NewVoicePowerEvent
{
public:
    // Describes the data of the event.
    static void AddData()
    {
        data.AddEntry(kReference, DataNameActor_18410ac, DataCodeReference_18e5f80);
        data.AddEntry(kForm, DataNameVoicePower_17e3760, DataCodeForm_1b54568);
    }

    static StoryEventDataArray data;     // at 0x32041e8
    static const char name[];            // at 0x18e6530
    static const char code[];            // at 0x18e6528
    static constexpr bool unk20 = false;
};

// The index of the event, at 0x20b3a94.
extern StoryEventRegistration<NewVoicePowerEvent> g_newVoicePowerEventIndex20b3a94;
