// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: written as this author's own unit for 0x8d1d0 (KillActorEvent_8d1d0), same change; the texts, the data and the globals come from this function's listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QuestStartEvent, QuestStartEvent::AddData, QuestStartEvent::data, QuestStartEvent::name, QuestStartEvent::code, QuestStartEvent::unk20, DataNameQuest_18454bc, DataCodeQuest_18e63fc, g_questStartEventIndex20b3ad8: GUESS(low); the event is named after its display name
#pragma once

#include "StoryEventRegistration.h"

// The display names and the codes of the data.
extern const char DataNameQuest_18454bc[];
extern const signed char DataCodeQuest_18e63fc[];

// What the registration of this story event needs.
class QuestStartEvent
{
public:
    // Describes the data of the event.
    static void AddData()
    {
        data.AddEntry(kForm, DataNameQuest_18454bc, DataCodeQuest_18e63fc);
    }

    static StoryEventDataArray data;     // at 0x3204390
    static const char name[];            // at 0x18e66b0
    static const char code[];            // at 0x18e66a4
    static constexpr bool unk20 = true;
};

// The index of the event, at 0x20b3ad8.
extern StoryEventRegistration<QuestStartEvent> g_questStartEventIndex20b3ad8;
