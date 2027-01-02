// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; skyrim/ai/combat/CombatGroup_821a60.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the actors, handles and smart pointers come from the included header.
// CombatGroup_81db80, CombatTarget_81db80, groupID, groupIndex, targets, members, detectionListener, allyKilledTimer, avoidThreathTimer, detectionDialogueTimers, updateTimer, musicThreatRatioTimer, searchState, gridMap, searchUpdateTimer, searchAreaUpdateTimer, searchStartedTimeStamp, targetHandle, detectLevel, stealthPoints, lastKnownLoc, searchLoc, lastKnownTimeStamp, attackedMember, attackerCount, flags: CRASHLOGGER_PDB(59818@2026.10.24); partial views of CombatGroup and CombatTarget, suffixed here
// Function81db80, RandomGenerator_81db80, GetRandomNumber_81db80, GetRandomGenerator_81db80, GetRandomBetween, kStep, kSearchStarted, g_currentTime324430c, g_searchAreaUpdateTime_81db80, g_detectionDialogueMinTime_81db80, g_detectionDialogueMaxTime_81db80, TimeStamp_81db80, IsSet, GetAge, SetNow, time, Timer_81db80, Stop, Start, startTime, duration, Function81bac0, Function81dac0, Function81e070, Function81e850, Function81ec40, targetCapacity, targetCount, memberCapacity, memberCount, the unk members, the parameters and the locals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatGroup_821a60.h"

struct RandomGenerator_81db80;

std::uint32_t GetRandomNumber_81db80(RandomGenerator_81db80* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0

RandomGenerator_81db80* GetRandomGenerator_81db80();  // callee at 0x1ea850

extern float g_currentTime324430c;  // data at 0x324430c

// Settings; each of these is the value inside its setting object.
extern float g_searchAreaUpdateTime_81db80;     // data at 0x20a3a30
extern float g_detectionDialogueMinTime_81db80;  // data at 0x20a4e20
extern float g_detectionDialogueMaxTime_81db80;  // data at 0x20a4e38

// A moment in game time, or kNoTime for something that has not happened.
struct TimeStamp_81db80
{
    operator float() const { return time; }

    bool  IsSet() const
    {
        const float value = time;
        return value != kNoTime;
    }

    float GetAge() const { return g_currentTime324430c - time; }
    void  SetNow() { time = g_currentTime324430c; }

    float time;  // 00
};

// A start time and a length of time; a negative length means that the timer does not run.
struct Timer_81db80
{
    void Stop() { duration = -1.0f; }

    void Start(float a_duration)
    {
        startTime = g_currentTime324430c;
        duration = a_duration;
    }

    float startTime;  // 00
    float duration;   // 04
};

// What a combat group knows about one actor it fights.
struct CombatTarget_81db80
{
    BSPointerHandle<Actor> targetHandle;        // 00
    std::int32_t           detectLevel;         // 04
    float                  stealthPoints;       // 08
    float                  unk0C;               // 0C
    Position_821a60        lastKnownLoc;        // 10
    Position_821a60        unk28;               // 28
    Position_821a60        unk40;               // 40
    Position_821a60        searchLoc;           // 58
    Position_821a60        unk70;               // 70
    TimeStamp_81db80       unk88;               // 88
    TimeStamp_81db80       unk8C;               // 8C
    TimeStamp_81db80       lastKnownTimeStamp;  // 90
    TimeStamp_81db80       unk94;               // 94
    TimeStamp_81db80       unk98;               // 98
    TimeStamp_81db80       unk9C;               // 9C
    BSPointerHandle<Actor> attackedMember;      // A0
    std::uint16_t          attackerCount;       // A4
    std::uint16_t          flags;               // A6
};
static_assert(sizeof(CombatTarget_81db80) == 0xA8, "CombatTarget size");

// The actors that fight together, as far as the search for lost targets goes.
class CombatGroup_81db80
{
public:
    Actor* Function81bac0(const Position_821a60& a_position, const Actor* a_ignored, float a_maxDistance) const;  // callee at 0x81bac0; the nearest member
    void   Function81dac0();                                                                                      // callee at 0x81dac0; drops the search locations that ran out
    void   Function81e070();                                                                                      // callee at 0x81e070
    void   Function81e850();                                                                                      // callee at 0x81e850
    void   Function81ec40(const Position_821a60& a_location, float a_radius, float a_time);                       // callee at 0x81ec40; adds a search location

    std::uint32_t        groupID;                     // 00
    std::uint32_t        groupIndex;                  // 04
    CombatTarget_81db80* targets;                     // 08
    std::uint32_t        targetCapacity;              // 10
    std::uint32_t        unk14;                       // 14
    std::uint32_t        targetCount;                 // 18
    std::uint32_t        unk1C;                       // 1C
    void*                members;                     // 20
    std::uint32_t        memberCapacity;              // 28
    std::uint32_t        unk2C;                       // 2C
    std::uint32_t        memberCount;                 // 30
    std::uint32_t        unk34;                       // 34
    void*                detectionListener;           // 38
    Timer_81db80         allyKilledTimer;             // 40
    Timer_81db80         avoidThreathTimer;           // 48
    Timer_81db80         unk50;                       // 50
    Timer_81db80         detectionDialogueTimers[11]; // 58
    Timer_81db80         updateTimer;                 // B0
    Timer_81db80         musicThreatRatioTimer;       // B8
    Timer_81db80         unkC0;                       // C0
    float                unkC8[4];                    // C8
    std::uint32_t        searchState;                 // D8
    std::uint32_t        unkDC;                       // DC
    void*                gridMap;                     // E0
    Timer_81db80         searchUpdateTimer;           // E8
    Timer_81db80         searchAreaUpdateTimer;       // F0
    TimeStamp_81db80     searchStartedTimeStamp;      // F8
};
static_assert(offsetof(CombatGroup_81db80, detectionDialogueTimers) == 0x58, "CombatGroup::detectionDialogueTimers offset");
static_assert(offsetof(CombatGroup_81db80, searchState) == 0xD8, "CombatGroup::searchState offset");
static_assert(offsetof(CombatGroup_81db80, searchStartedTimeStamp) == 0xF8, "CombatGroup::searchStartedTimeStamp offset");

void Function81db80(CombatGroup_81db80* a_group);  // compared: 0x81db80
