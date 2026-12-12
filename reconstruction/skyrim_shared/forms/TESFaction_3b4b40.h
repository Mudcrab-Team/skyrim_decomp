// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 map names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction, TESForm, PlayerCharacter, Actor: EXE_RTTI
// Calendar, Calendar::GetGameDaysPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// AddChange, ChangeFlags, kFactionFlags, FACTION_DATA, Flag, kPlayerIsEnemy, flags, data, pcEnemyFlagTimeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::SetPlayerEnemy, kEnemyTimeStamp, kHoursPerDay, enemy, g_calendar21a05d0, g_player3230778, Actor::RefreshFactions69cf00, Unk01..Unk09, unk08, unk20, unk5C: GUESS(low)
// Adapted bodies: TESFaction::GetPCExpelled adapted from TESFaction::IsPlayerExpelled in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESFaction.cpp:176 (MIT).
// FACTION_DATA::kPlayerIsExpelled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFaction::GetPCAttack: SYMBOLS(tesv-2013-map)
// TESFaction::GetPCExpelled, TESFaction::GetPCMurder: SYMBOLS(tesv-2013-map); NG names the first IsPlayerExpelled
// TESFaction::GetPCAnEnemy: SYMBOLS(tesv-2013-map); an out-of-line query that may also clear the enemy flag, unlike NG's IsPlayerEnemy
// FACTION_DATA::kUnk04: GUESS(low); bit 4 of the faction flags, which NG leaves unnamed, kept outside NG's Flag enumeration
// FACTION_DATA::kUnk05: GUESS(low); bit 5 of the faction flags, which NG leaves unnamed, kept outside NG's Flag enumeration
#pragma once

#include <cstdint>

class Calendar
{
public:
    float GetGameDaysPassed();
};
extern Calendar* g_calendar21a05d0;

class Actor
{
public:
    // Re-evaluates the actor's faction standing; the flag's meaning is not known.
    void RefreshFactions69cf00(bool force);
};

class PlayerCharacter : public Actor
{
};
extern PlayerCharacter* g_player3230778;

class TESForm
{
public:
    // 00 to 09: slots this unit never calls
    virtual ~TESForm();
    virtual void Unk01(); virtual void Unk02(); virtual void Unk03(); virtual void Unk04();
    virtual void Unk05(); virtual void Unk06(); virtual void Unk07(); virtual void Unk08();
    virtual void Unk09();
    // 0A
    virtual bool AddChange(std::uint32_t changeFlags);

    // 08
    std::uint8_t unk08[0x18];
};

struct FACTION_DATA
{
    enum Flag : std::uint32_t
    {
        kPlayerIsExpelled = 1 << 2,
        kPlayerIsEnemy = 1 << 3
    };

    static constexpr std::uint32_t kUnk04 = 1u << 4;
    static constexpr std::uint32_t kUnk05 = 1u << 5;

    // 00
    std::uint32_t flags;
};

class TESFaction : public TESForm
{
public:
    struct ChangeFlags
    {
        enum : std::uint32_t
        {
            kFactionFlags = 1 << 1,
            kEnemyTimeStamp = 1u << 31
        };
    };

    static constexpr float kHoursPerDay = 24.0f;

    // Marks the player as this faction's enemy or clears the mark; marking also stamps the game hour.
    void SetPlayerEnemy(bool enemy);

    bool GetPCAnEnemy();
    bool GetPCExpelled() const { return (data.flags & FACTION_DATA::kPlayerIsExpelled) != 0; }
    bool GetPCAttack() const { return (data.flags & FACTION_DATA::kUnk04) != 0; }
    bool GetPCMurder() const { return (data.flags & FACTION_DATA::kUnk05) != 0; }

    // 20
    std::uint8_t unk20[0x38];
    // 58
    FACTION_DATA data;
    // 5C
    std::uint8_t unk5C[0xA0];
    // FC
    float pcEnemyFlagTimeStamp;
};
static_assert(0x100 == sizeof(TESFaction), "a faction takes 0x100 bytes");
