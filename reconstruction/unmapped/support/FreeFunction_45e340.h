// Source exposure: mixed (the pinned image listing; community declarations, sibling names and CrashLogger PDB names through the included headers and merged sibling units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, FormType, FormType::ActorCharacter, FormType::NPC, FormType::Faction, ExtraDataList, BSHandleRefObject: through skyrim_shared/refs/TESObjectREFR_2e6f30.h, labelled there
// BSPointerHandle, NiPointer, HandleManager17ebe0, BSPointerHandleSmartPointer: through skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSTArrayIterator: through bscore/BSTArray_ce0a20.h, labelled there
// Function45e340, FightReaction_45e340, kNeutral, kEnemy, kAlly, kFriend, FactionReaction_45e340, Faction_45e340, FactionRank_45e340, FactionRankArray_45e340, ActorBaseData_45e340, NpcBase_45e340, ExtraFactionChanges_45e340, GetFactionChanges_45e340, FactionSmallAlloc_45e340, FactionArray_45e340, Iterator, Actor_45e340, AcquireTarget_45e340, AcquireContext_45e340, AcquireSearch_45e340, AcquireExecState_45e340: GUESS(low) STANDIN
// GetFactionCombatRelation, CollectWithChanges_45e340, CollectBase_45e340, Free, Begin, End, GetShouldAttackActor, SetTargType, SetTargReference, SetTargetRef, Slot01, Slot02, Slot03, GetHandle, GetAcquired, GetAcquireType: GUESS(low)
// unk00, unk04, unk14, unk20, unk28, unk30, unk38, vftable, next, pItem, reactions, faction, rank, factions, actorData, capacity, inlineData, heapData, actor, target, count, targetHandle, acquireType, acquired, search: GUESS(low)
// a_state, a_target, a_context, a_allowStealing, a_allowPickpocketing, a_allowKilling, a_form, a_list, a_capacity, a_base, a_changes, a_flag, a_handle, a_type, a_item, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

// Combat reaction values returned by faction relation queries.
enum class FightReaction_45e340 : std::uint32_t
{
    kNeutral = 0,
    kEnemy   = 1,
    kAlly    = 2,
    kFriend  = 3
};

class FactionReaction_45e340
{
public:
    FightReaction_45e340 GetFactionCombatRelation(TESForm* a_form) const;  // callee at 0x1f0370
};

class Faction_45e340 : public TESForm
{
public:
    std::uint64_t        unk20;      // 20
    std::uint64_t        unk28;      // 28
    FactionReaction_45e340 reactions;  // 30
};
static_assert(offsetof(Faction_45e340, reactions) == 0x30, "Faction_45e340::reactions offset");

struct FactionRank_45e340
{
    Faction_45e340* faction;  // 00
    std::int8_t     rank;     // 08
};
static_assert(sizeof(FactionRank_45e340) == 0x10, "FactionRank_45e340 size");

using FactionRankArray_45e340 = BSTArray<FactionRank_45e340, BSTArrayHeapAllocator>;
static_assert(sizeof(FactionRankArray_45e340) == 0x18, "FactionRankArray_45e340 size");

class ActorBaseData_45e340
{
public:
    std::uint8_t            unk00[0x40];  // 00
    FactionRankArray_45e340 factions;     // 40
};
static_assert(offsetof(ActorBaseData_45e340, factions) == 0x40, "ActorBaseData_45e340::factions offset");

class NpcBase_45e340 : public TESForm
{
public:
    std::uint64_t        unk20;      // 20
    std::uint64_t        unk28;      // 28
    ActorBaseData_45e340 actorData;  // 30
};
static_assert(offsetof(NpcBase_45e340, actorData) == 0x30, "NpcBase_45e340::actorData offset");

class ExtraFactionChanges_45e340
{
public:
    void*                   vftable;   // 00
    void*                   next;      // 08
    FactionRankArray_45e340 factions;  // 10
};
static_assert(offsetof(ExtraFactionChanges_45e340, factions) == 0x10, "ExtraFactionChanges_45e340::factions offset");

ExtraFactionChanges_45e340* GetFactionChanges_45e340(ExtraDataList* a_list);  // callee at 0x171100

// Inline-first storage for up to 128 faction pointers before falling back to heap allocation.
class FactionSmallAlloc_45e340
{
public:
    FactionSmallAlloc_45e340() : capacity(static_cast<std::int32_t>(0x80000000u)) {}

    void Free();  // callee at 0xce2900

    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        Faction_45e340*  inlineData[128];  // 08
        Faction_45e340** heapData;         // 08
    };
};
static_assert(sizeof(FactionSmallAlloc_45e340) == 0x408, "FactionSmallAlloc_45e340 size");

class FactionArray_45e340 : public FactionSmallAlloc_45e340, public BSTArrayBase
{
public:
    class Iterator
    {
    public:
        explicit Iterator(Faction_45e340** a_item) : pItem(a_item) {}
        ~Iterator() {}

        Faction_45e340*& operator*() const { return *pItem; }
        Iterator&        operator++()
        {
            ++pItem;
            return *this;
        }
        bool operator!=(const Iterator& a_other) const { return pItem != a_other.pItem; }

        Faction_45e340** pItem;  // 00
    };

    explicit FactionArray_45e340(std::uint32_t a_capacity)
    {
        InitialReserve(BSTArrayAllocatorFunctor<FactionSmallAlloc_45e340>(this), a_capacity, sizeof(Faction_45e340*));
    }

    ~FactionArray_45e340()
    {
        if (capacity < 0 || heapData) {
            Free();
            iSize = 0;
        }
    }

    void CollectWithChanges_45e340(FactionRankArray_45e340& a_base, FactionRankArray_45e340& a_changes);  // callee at 0x1dc190
    void CollectBase_45e340(FactionRankArray_45e340& a_base);                                             // callee at 0x1dc3e0

    Iterator Begin()
    {
        return Iterator(iSize == 0 ? nullptr : (capacity < 0 ? inlineData : heapData));
    }

    Iterator End()
    {
        return Iterator(iSize == 0 ? nullptr : ((static_cast<std::uint32_t>(capacity) >> 31) ? inlineData : heapData) + iSize);
    }
};
static_assert(sizeof(FactionArray_45e340) == 0x410, "FactionArray_45e340 size");
static_assert(offsetof(FactionArray_45e340, iSize) == 0x408, "FactionArray_45e340::iSize offset");

class Actor_45e340 : public TESObjectREFR
{
public:
    bool GetShouldAttackActor(Actor_45e340* a_target, std::int8_t a_flag);  // callee at 0x68c110
};

struct AcquireContext_45e340
{
    TESForm* actor;   // 00
    void*    target;  // 08
};
static_assert(sizeof(AcquireContext_45e340) == 0x10, "AcquireContext_45e340 size");

class AcquireTarget_45e340
{
public:
    virtual ~AcquireTarget_45e340();                                                     // 00
    virtual void          Slot01();                                                      // 01
    virtual void          Slot02();                                                      // 02
    virtual void          Slot03();                                                      // 03
    virtual void          GetHandle(BSPointerHandle<TESObjectREFR>& a_handle);           // 04
    virtual void*         GetAcquired(AcquireContext_45e340& a_context);                 // 05
    virtual std::uint32_t GetAcquireType();                                              // 06
};

class AcquireSearch_45e340
{
public:
    void SetTargType(std::uint32_t a_type);                                 // callee at 0x4a5bd0
    void SetTargReference(const BSPointerHandle<TESObjectREFR>& a_handle);  // callee at 0x4a5c90

    void SetTargetRef(const BSPointerHandle<TESObjectREFR>& a_handle)
    {
        SetTargType(0);
        const BSPointerHandle<TESObjectREFR> copy(a_handle);
        SetTargReference(copy);
    }
};

class AcquireExecState_45e340
{
public:
    virtual ~AcquireExecState_45e340();

    std::uint32_t                  count;         // 08
    BSPointerHandle<TESObjectREFR> targetHandle;  // 0C
    std::uint32_t                  acquireType;   // 10
    std::uint32_t                  unk14;         // 14
    void*                          acquired;      // 18
    void*                          unk20;         // 20
    std::uint64_t                  unk28;         // 28
    std::uint64_t                  unk30;         // 30
    std::uint64_t                  unk38;         // 38
    AcquireSearch_45e340*          search;        // 40
};
static_assert(offsetof(AcquireExecState_45e340, targetHandle) == 0x0C, "AcquireExecState_45e340::targetHandle offset");
static_assert(offsetof(AcquireExecState_45e340, acquireType) == 0x10, "AcquireExecState_45e340::acquireType offset");
static_assert(offsetof(AcquireExecState_45e340, acquired) == 0x18, "AcquireExecState_45e340::acquired offset");
static_assert(offsetof(AcquireExecState_45e340, search) == 0x40, "AcquireExecState_45e340::search offset");

// Validates a candidate acquire target against ownership and faction hostility rules, recording it on the state if allowed.
bool Function45e340(AcquireExecState_45e340* a_state, AcquireTarget_45e340& a_target, AcquireContext_45e340& a_context,
                    bool a_allowStealing, bool a_allowPickpocketing, bool a_allowKilling);  // compared: 0x45e340
