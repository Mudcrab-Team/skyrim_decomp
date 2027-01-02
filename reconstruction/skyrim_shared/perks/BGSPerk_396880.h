// Source exposure: mixed (community declarations; the public Fallout: New Vegas sibling decompilation; merged units of this project; the executable's run-time type information; the pinned image listing).
// Code origin: BGSPerk::ClearData adapted from the sibling body cited below and Function397640 from the merged unit for it, both corrected to the pinned image listing; the rest are declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsperk.cpp:1446
// BGSPerk, BGSPerkEntry, TESIcon, TESCondition, PerkData, CheckConditionFilters, GetFunction, GetFunctionData, BGSEntryPointFunctionData, GetType, InitItem, Load, SetParent, GetID, ApplyPerkEntry, RemovePerkEntry, rank, priority, data, trait, level, numRanks, playable, hidden, perkConditions, perkEntries, nextPerk, head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSPerk::ClearData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// OwningArray, ItemPosition, DeleteItem: from the included gamebryo/niparticle/BSParticleSystemManager_fef550.h, labelled there
// TESForm, TESFullName, TESDescription, TESTexture, BaseFormComponent: from the included skyrim_shared/actors/TESClass_3b2c20.h, labelled there
// PerkRankEvent, actor, perk, newRank, GetPerkEventSource, DispatchPerkRankEvent: GUESS(low); as in the merged BGSPerk_397640.h
// BGSPerk::Function397640, BGSPerk::Function397700, unk55, a_*, ClearAllConditions: GUESS(low)
// Adapted bodies: BGSPerk::ClearData, from the cited sibling body (CC0-1.0); BGSPerk::Function397640, from the merged BGSPerk_397640.cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/niparticle/BSParticleSystemManager_fef550.h"
#include "skyrim_shared/actors/TESClass_3b2c20.h"

class Actor;
class BGSEntryPointFunctionData;
class BGSPerk;
class TESFile;

class BGSPerkEntry
{
public:
    virtual bool                       CheckConditionFilters(std::uint32_t a_count, void* a_filters);  // 00
    virtual std::int32_t               GetFunction();                                                  // 01
    virtual BGSEntryPointFunctionData* GetFunctionData() const;                                        // 02
    virtual ~BGSPerkEntry();                                                                           // 03
    virtual std::int32_t               GetType() const = 0;                                            // 04
    virtual void                       ClearData();                                                    // 05
    virtual void                       InitItem(TESFile* a_file);                                      // 06
    virtual bool                       Load(TESFile* a_file);                                          // 07
    virtual void                       SetParent(BGSPerk* a_perk);                                     // 08
    virtual std::uint16_t              GetID() const;                                                  // 09
    virtual void                       ApplyPerkEntry(Actor* a_actor) = 0;                             // 0A
    virtual void                       RemovePerkEntry(Actor* a_actor) = 0;                            // 0B

    std::uint8_t rank;      // 08, counted from zero
    std::uint8_t priority;  // 09
};

// Tells the listeners that an actor has a perk at another rank now.
struct PerkRankEvent
{
    Actor*       actor;    // 00
    BGSPerk*     perk;     // 08
    std::uint8_t newRank;  // 10
};

void* GetPerkEventSource();                                                 // callee at 0x398820
void  DispatchPerkRankEvent(void* a_source, const PerkRankEvent* a_event);  // callee at 0x3985e0

class TESIcon : public TESTexture
{
};

class TESCondition
{
public:
    ~TESCondition();            // callee at 0x4a6810
    void ClearAllConditions();  // callee at 0x4a6d90

    void* head;  // 00
};

struct PerkData
{
    bool        trait;     // 00
    std::int8_t level;     // 01
    std::int8_t numRanks;  // 02
    bool        playable;  // 03
    bool        hidden;    // 04
};
static_assert(sizeof(PerkData) == 0x5, "PerkData size");

class BGSPerk :
    public TESForm,         // 00
    public TESFullName,     // 20
    public TESDescription,  // 30
    public TESIcon          // 40
{
public:
    ~BGSPerk() override;  // 00, compared: 0x396880

    // Deletes the entries and the conditions.
    virtual void ClearData()  // 05
    {
        perkEntries.DeleteAll();
        perkConditions.ClearAllConditions();
    }

    // Takes the entries of the old rank from the actor, gives it those of the new rank, and tells the listeners.
    // inline: the compared Function397700 contains it; the separate copy, at 0x397640, is compared by the merged unit for it.
    void Function397640(Actor* a_actor, std::uint8_t a_oldRank, std::uint8_t a_newRank)
    {
        const BSTArray<BGSPerkEntry*>& entries = perkEntries;
        for (BGSPerkEntry* const& entry : entries) {
            if (entry) {
                const std::uint32_t rank = entry->rank + 1;
                if (rank == a_oldRank) {
                    entry->RemovePerkEntry(a_actor);
                } else if (rank == a_newRank) {
                    entry->ApplyPerkEntry(a_actor);
                }
            }
        }

        PerkRankEvent event;
        event.actor = a_actor;
        event.perk = this;
        event.newRank = a_newRank;
        DispatchPerkRankEvent(GetPerkEventSource(), &event);
    }

    void Function397700(Actor* a_actor, std::uint8_t a_rank);  // compared: 0x397700

    PerkData                  data;            // 50
    std::uint8_t              unk55[0x3];      // 55
    TESCondition              perkConditions;  // 58
    OwningArray<BGSPerkEntry> perkEntries;     // 60
    BGSPerk*                  nextPerk;        // 78
};
static_assert(offsetof(BGSPerk, perkConditions) == 0x58, "BGSPerk::perkConditions offset");
static_assert(offsetof(BGSPerk, perkEntries) == 0x60, "BGSPerk::perkEntries offset");
static_assert(sizeof(BGSPerk) == 0x80, "BGSPerk size");
