// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: written as this author's own unit for 0x8d1d0 (KillActorEvent_8d1d0), same change; the texts, the data and the globals come from this function's listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BribeEvent, BribeEvent::AddData, BribeEvent::data, BribeEvent::name, BribeEvent::code, BribeEvent::unk20, DataNameActor_18410ac, DataCodeReference_18e5f80, DataNameGoldValue_18e6328, DataCodeValue_18e5f94, g_bribeEventIndex20b3aac: GUESS(low); the event is named after its display name
#pragma once

#include "StoryEventRegistration.h"

// The display names and the codes of the data.
extern const char DataNameActor_18410ac[];
extern const signed char DataCodeReference_18e5f80[];
extern const char DataNameGoldValue_18e6328[];
extern const signed char DataCodeValue_18e5f94[];

// What the registration of this story event needs.
class BribeEvent
{
public:
    // Describes the data of the event.
    static void AddData()
    {
        data.AddEntry(kReference, DataNameActor_18410ac, DataCodeReference_18e5f80);
        data.AddEntry(kValue, DataNameGoldValue_18e6328, DataCodeValue_18e5f94);
    }

    static StoryEventDataArray data;     // at 0x3204280
    static const char name[];            // at 0x1862740
    static const char code[];            // at 0x18e65ac
    static constexpr bool unk20 = false;
};

// The index of the event, at 0x20b3aac.
extern StoryEventRegistration<BribeEvent> g_bribeEventIndex20b3aac;
