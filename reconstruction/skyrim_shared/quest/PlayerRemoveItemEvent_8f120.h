// Source exposure: mixed (the listing of the pinned image; community and symbol data and sibling source, fo4-private@1b765c70 and momusdigital/f3_decomp@f5bac1b5, through StoryEventRegistration.h).
// Code origin: written as this author's own unit for 0x8d1d0 (KillActorEvent_8d1d0), same change; the texts, the data and the globals come from this function's listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerRemoveItemEvent, PlayerRemoveItemEvent::AddData, PlayerRemoveItemEvent::data, PlayerRemoveItemEvent::name, PlayerRemoveItemEvent::code, PlayerRemoveItemEvent::unk20, g_playerRemoveItemEventIndex20b3a80: GUESS(low); the event is named after its display name
#pragma once

#include "StoryEventRegistration.h"

// What the registration of this story event needs.
class PlayerRemoveItemEvent
{
public:
    // Describes the data of the event; callee at 0x5322f0, declared only.
    static void AddData();

    static StoryEventDataArray data;     // at 0x3204168
    static const char name[];            // at 0x18e64b0
    static const char code[];            // at 0x18e64a8
    static constexpr bool unk20 = false;
};

// The index of the event, at 0x20b3a80. The merged TESObjectREFR_7472e0.h reads it as g_event20b3a80.
extern StoryEventRegistration<PlayerRemoveItemEvent> g_playerRemoveItemEventIndex20b3a80;
