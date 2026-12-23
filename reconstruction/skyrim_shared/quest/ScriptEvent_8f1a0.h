// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: written as this author's own unit for 0x8d1d0 (KillActorEvent_8d1d0), same change; the texts, the data and the globals come from this function's listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScriptEvent, ScriptEvent::AddData, ScriptEvent::data, ScriptEvent::name, ScriptEvent::code, ScriptEvent::unk20, g_scriptEventIndex20b3a6c: GUESS(low); the event is named after its display name
#pragma once

#include "StoryEventRegistration.h"

// What the registration of this story event needs.
class ScriptEvent
{
public:
    // Describes the data of the event; callee at 0x532500, declared only.
    static void AddData();

    static StoryEventDataArray data;     // at 0x32040f0
    static const char name[];            // at 0x18e6420
    static const char code[];            // at 0x17f9638
    static constexpr bool unk20 = false;
};

// The index of the event, at 0x20b3a6c. The merged Keyword_a16010.h reads it as g_keywordStoryEventIndex20b3a6c.
extern StoryEventRegistration<ScriptEvent> g_scriptEventIndex20b3a6c;
