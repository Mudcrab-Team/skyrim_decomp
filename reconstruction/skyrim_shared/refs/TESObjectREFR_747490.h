// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original; written from pinned-image observations, names from the cited sources
// Adapted bodies: none
// TESObjectREFR::sub_14069FFA0, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent_Impl, BGSRelationship::GetRelationshipLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSRelationship::GetRelationshipLevel: GUESS(low); the level callee at RVA 0x3a4e00, declared static here
// GetBaseNPC69dcd0, g_rankThreshold209a548: GUESS(low); the names the PlayerCharacter_758680 unit gives the callee at RVA 0x69dcd0 and the table at RVA 0x209a548
// TESObjectREFR, TESNPC: STANDIN GUESS(low); only the members used here
// RelationshipStoryEvent, RelationshipStoryEvent::EVENT_INDEX, RelationshipChange, RelationshipChangeSource, GetRelationshipChangeSource, SendEvent: GUESS(low); the constructor at RVA 0x530990, the index at RVA 0x20b3aa4, the source getter at RVA 0x76f150 and its send at RVA 0x76cb10
#pragma once
#include <cstdint>

class TESObjectREFR;

class TESNPC;

class BGSRelationship
{
public:
    static std::uint32_t GetRelationshipLevel(TESNPC* a_npc, TESNPC* a_other);
};

class RelationshipStoryEvent
{
public:
    RelationshipStoryEvent(TESObjectREFR* a_ref, TESObjectREFR* a_other, std::uint32_t a_newRank, std::uint32_t a_oldRank);

    static std::uint32_t EVENT_INDEX;

    std::uint8_t unk00[0x10];
};

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();

    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);

    template <class T>
    std::uint32_t AddEvent(const T& a_event)
    {
        return AddEvent_Impl(T::EVENT_INDEX, &a_event);
    }
};

struct RelationshipChange
{
    TESNPC*      npc;      // 00
    std::uint32_t newRank;  // 08
    std::uint32_t oldRank;  // 0C
};

class RelationshipChangeSource
{
public:
    void SendEvent(const RelationshipChange* a_event);
};
RelationshipChangeSource* GetRelationshipChangeSource();

extern std::int32_t g_rankThreshold209a548[];

class TESObjectREFR
{
public:
    TESNPC* GetBaseNPC69dcd0();

    void sub_14069FFA0(TESObjectREFR* a_other, std::uint32_t a_rank);
};
