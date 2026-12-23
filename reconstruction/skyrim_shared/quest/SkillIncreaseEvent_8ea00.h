// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: written as this author's own unit for 0x8d1d0 (KillActorEvent_8d1d0), same change; the texts, the data and the globals come from this function's listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkillIncreaseEvent, SkillIncreaseEvent::AddData, SkillIncreaseEvent::data, SkillIncreaseEvent::name, SkillIncreaseEvent::code, SkillIncreaseEvent::unk20, DataNameSkill_18e62cc, DataCodeValue_18e5f94, g_skillIncreaseEventIndex20b3a9c: GUESS(low); the event is named after its display name
#pragma once

#include "StoryEventRegistration.h"

// The display names and the codes of the data.
extern const char DataNameSkill_18e62cc[];
extern const signed char DataCodeValue_18e5f94[];

// What the registration of this story event needs.
class SkillIncreaseEvent
{
public:
    // Describes the data of the event.
    static void AddData()
    {
        data.AddEntry(kValue, DataNameSkill_18e62cc, DataCodeValue_18e5f94);
    }

    static StoryEventDataArray data;     // at 0x3204218
    static const char name[];            // at 0x18e6558
    static const char code[];            // at 0x17f9628
    static constexpr bool unk20 = false;
};

// The index of the event, at 0x20b3a9c.
extern StoryEventRegistration<SkillIncreaseEvent> g_skillIncreaseEventIndex20b3a9c;
