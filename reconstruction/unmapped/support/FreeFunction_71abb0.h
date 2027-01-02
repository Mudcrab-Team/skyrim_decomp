// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers, sibling names and CrashLogger PDB names through the included header; merged units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the visitor's layout follows skyrim/ai/ActorProcess_6f5820.h and Crime follows skyrim_shared/actors/Actor_68fb70.h; the actor comes from skyrim/ai/Actor.h.
// Crime, Crime::crimeFaction, Calendar, Calendar::GetHour, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ProcessLists, ProcessLists::allProcesses: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// Function71abb0, CallForHelpVisitor_71abb0, AlarmDoors_71abb0, HasCrime7b82d0, GetWorldSpace2f3e00, ShouldAttackActor68c110, IsInSharedCrimeFaction69dc40, StartCombat6c93b0, InitiateAlarm68fb70, AddActorToKnowList7b7210, g_callForHelpDistance209fd58, g_callForHelpDoorDistance209fd70, g_calendar21a05d0, IsWithin_71abb0, CanHearThrough, IsNewToGuard, React, reported, guardReacted, crime, doors, criminal, alerted, heap, data, capacity, size, GetData, GetFaction, kProcessLevels, kInterior, actor: GUESS(low)
// cell, doorCell, door, hears, criminalIsPursued, package, hasCriminal, isGuard, process, distance, i, a_processes, a_visitor, a_handle, a_actor, a_cell, a_door, a_isGuard, a_criminalIsPursued, a_package, a_crime, a_ref, a_target, a_flag, a_faction, a_group, a_procedureIndex, a_callForHelp, a_criminal, a_from, a_to, a_limit, a_index, unk<offset>: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/Actor.h"

class TESWorldSpace;

// Something an actor did that others may report. Partial view.
class Crime
{
public:
    TESFaction* GetFaction() const { return crimeFaction; }

    std::uint8_t unk00[0x10];   // 00
    bool         reported;      // 10
    std::uint8_t unk11[0x3B];   // 11
    bool         guardReacted;  // 4C
    std::uint8_t unk4D[0x13];   // 4D
    TESFaction*  crimeFaction;  // 60
};
static_assert(offsetof(Crime, guardReacted) == 0x4C, "Crime::guardReacted offset");
static_assert(offsetof(Crime, crimeFaction) == 0x60, "Crime::crimeFaction offset");

class Calendar
{
public:
    float GetHour() const;  // callee at 0x645fe0
};

// The doors near the caller that others may hear the call through.
struct AlarmDoors_71abb0
{
    TESObjectREFR** GetData() const { return data; }
    TESObjectREFR*  operator[](std::uint32_t a_index) const { return GetData()[a_index]; }

    void*           heap;      // 00
    TESObjectREFR** data;      // 08
    std::uint32_t   capacity;  // 10
    std::uint32_t   unk14;     // 14
    std::uint32_t   size;      // 18
};
static_assert(offsetof(AlarmDoors_71abb0, size) == 0x18, "AlarmDoors_71abb0::size offset");

bool           HasCrime7b82d0(const TESPackage* a_package, Crime* a_crime);                                                   // callee at 0x7b82d0
TESWorldSpace* GetWorldSpace2f3e00(const TESObjectREFR* a_ref);                                                              // callee at 0x2f3e00
bool           ShouldAttackActor68c110(Actor* a_actor, Actor* a_target, std::int8_t a_flag);                                 // callee at 0x68c110
bool           IsInSharedCrimeFaction69dc40(Actor* a_actor, TESFaction* a_faction);                                          // callee at 0x69dc40
bool           StartCombat6c93b0(Actor* a_actor, Actor* a_target, CombatGroup* a_group);                                     // callee at 0x6c93b0
void           InitiateAlarm68fb70(Actor* a_actor, Crime* a_crime, std::int32_t a_procedureIndex, bool a_callForHelp, Actor* a_criminal);  // callee at 0x68fb70
void           AddActorToKnowList7b7210(Crime* a_crime, const ActorHandle& a_actor);                                         // callee at 0x7b7210

extern std::int32_t g_callForHelpDistance209fd58;      // data at 0x209fd58
extern std::int32_t g_callForHelpDoorDistance209fd70;  // data at 0x209fd70
extern Calendar*    g_calendar21a05d0;                 // data at 0x21a05d0

// Tells every actor near a caller, or near a door the call goes through, about a crime.
struct CallForHelpVisitor_71abb0
{
    bool operator()(const ActorHandle& a_handle);

    // Tells whether the actor is a guard and no guard has taken the crime up yet.
    bool IsNewToGuard(bool a_isGuard) const { return a_isGuard && !crime->guardReacted; }

    // Tells whether a door leads into the actor's cell or stands in the actor's world.
    bool CanHearThrough(Actor* a_actor, TESObjectCELL* a_cell, TESObjectREFR* a_door) const;
    // Makes the actor fight the player or raise the alarm, if the crime concerns them and nothing keeps them from it.
    void React(Actor* a_actor, const ActorHandle& a_handle, bool a_criminalIsPursued);

    Crime*             crime;     // 00
    AlarmDoors_71abb0* doors;     // 08
    ActorRefPtr        criminal;  // 10
    bool               alerted;   // 18
};
static_assert(offsetof(CallForHelpVisitor_71abb0, alerted) == 0x18, "CallForHelpVisitor_71abb0::alerted offset");

// The lists of the actors the game runs, by how closely it simulates them. Partial view.
class ProcessLists
{
public:
    static constexpr std::uint32_t kProcessLevels = 4;

    std::uint8_t      unk000[0x90];                  // 000
    ActorHandleArray* allProcesses[kProcessLevels];  // 090
};
static_assert(offsetof(ProcessLists, allProcesses) == 0x90, "ProcessLists::allProcesses offset");

// Tells whether two references are no further apart than a distance setting.
inline bool IsWithin_71abb0(const TESObjectREFR* a_from, const TESObjectREFR* a_to, const std::int32_t& a_limit)
{
    const float distance = a_from->GetDistanceBetweenSquared(a_to, false, false);
    return distance <= static_cast<float>(a_limit * a_limit);
}

inline bool CallForHelpVisitor_71abb0::CanHearThrough(Actor* a_actor, TESObjectCELL* a_cell, TESObjectREFR* a_door) const
{
    static constexpr std::uint16_t kInterior = 1 << 0;

    TESObjectCELL* const doorCell = a_door->parentCell;
    return (doorCell && (doorCell->cellFlags & kInterior) != 0 && doorCell == a_cell) ||
           (GetWorldSpace2f3e00(a_door) && GetWorldSpace2f3e00(a_door) == GetWorldSpace2f3e00(a_actor));
}

inline void CallForHelpVisitor_71abb0::React(Actor* a_actor, const ActorHandle& a_handle, bool a_criminalIsPursued)
{
    const bool isGuard = a_actor->IsGuard();
    if ((IsNewToGuard(isGuard) || (!isGuard && ShouldAttackActor68c110(a_actor, criminal.get(), -1))) &&
        IsInSharedCrimeFaction69dc40(a_actor, crime->GetFaction()) && !a_actor->IsAlarmed() &&
        a_actor->GetSitSleepState() != SIT_SLEEP_STATE::kIsSleeping &&
        (!a_actor->IsInCombat() || g_player3230778->isPursued) && a_actor->currentProcess) {
        if (a_criminalIsPursued) {
            StartCombat6c93b0(a_actor, g_player3230778, nullptr);
        } else {
            InitiateAlarm68fb70(a_actor, crime, 0, true, nullptr);
        }
        AddActorToKnowList7b7210(crime, ActorHandle(a_handle));
        if (a_actor->GetCurrentProcessType() != 0) {
            AIProcess* const process = a_actor->currentProcess;
            process->hourLastProcessed = g_calendar21a05d0->GetHour() - 1.0f;
            if (a_actor->IsGuard()) {
                crime->guardReacted = true;
            }
        }
    }
}

// Lets one actor hear the call; returns whether there is still a criminal to report.
inline bool CallForHelpVisitor_71abb0::operator()(const ActorHandle& a_handle)
{
    const bool hasCriminal = criminal.get() != nullptr;
    if (criminal.get()) {
        const ActorRefPtr actor(a_handle);
        if (actor) {
            if (!alerted) {
                crime->reported = true;
                alerted = true;
            }
            // NOTE: the original asks twice whether the actor is dead.
            if (!actor->IsDead(false) && !actor->IsDisabled() && !actor->IsDeleted() && !actor->IsDead(false)) {
                TESObjectCELL* const cell = actor->parentCell;
                bool                 hears = false;
                bool                 criminalIsPursued = false;
                const TESPackage*    package = actor->Function6a15c0();
                if (!package || package->packType != PACKAGE_PROCEDURE_TYPE::kAlarm || !HasCrime7b82d0(package, crime)) {
                    if (criminal->Function6af250() == actor->Function6af250()) {
                        hears = IsWithin_71abb0(actor.get(), criminal.get(), g_callForHelpDistance209fd58);
                        if (hears) {
                            criminalIsPursued = g_player3230778->pursuer == crime;
                        }
                    } else {
                        for (std::uint32_t i = 0; i < doors->size && !hears; ++i) {
                            TESObjectREFR* const door = (*doors)[i];
                            if (door && door->GetTeleportData() && CanHearThrough(actor.get(), cell, door)) {
                                hears = IsWithin_71abb0(actor.get(), door, g_callForHelpDoorDistance209fd70);
                            }
                        }
                    }
                    if (hears) {
                        React(actor.get(), a_handle, criminalIsPursued);
                    }
                }
            }
        }
    }
    return hasCriminal;
}

void Function71abb0(ProcessLists* a_processes, CallForHelpVisitor_71abb0& a_visitor);  // compared: 0x71abb0
