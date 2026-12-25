// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, BSEventNotifyControl, kContinue, kStop, BSTEventSource, SendEvent, a_event, LevelIncrease, newLevel, TESTrackedStatsEvent, stat, ScriptEventSourceHolder, GetSingleton, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk00, a_stat, a_value, unk0000, trackedStats, g_player, g_levelIncreasesStat: GUESS(low)
// LevelIncreaseToMiscStatHandler: the image keeps the class in an unnamed namespace; here it is declared outside of one, so that this header can declare it
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/NonNullFixedString_bda0f0.h"
#include "skyrim/controls/MiscStatIncrementer_1797dc0.h"

class PlayerCharacter;

// Whether an event goes on to the next listener.
enum class BSEventNotifyControl : int
{
    kContinue = 0,
    kStop = 1
};

// Passes events on to its listeners.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x24aa30 for TESTrackedStatsEvent

    std::uint8_t unk00[0x58];  // 00
};

// Tells that a character reached a new level.
struct LevelIncrease::Event
{
    const PlayerCharacter* actor;     // 00
    std::uint32_t          newLevel;  // 08
};

// Tells scripts and quests that a statistic of the player has a new value.
struct TESTrackedStatsEvent
{
    TESTrackedStatsEvent(const BSFixedString& a_stat, std::int32_t a_value) : stat(a_stat), value(a_value) {}

    BSFixedString stat;   // 00
    std::int32_t  value;  // 08
};

// Owns the sources of the events that scripts can listen to.
class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();  // callee at 0x1da8f0

    std::uint8_t                         unk0000[0xF20];  // 0000
    BSTEventSource<TESTrackedStatsEvent> trackedStats;    // 0F20
};
static_assert(offsetof(ScriptEventSourceHolder, trackedStats) == 0xF20, "ScriptEventSourceHolder trackedStats offset");

extern PlayerCharacter* g_player;
extern const char       g_levelIncreasesStat[];
