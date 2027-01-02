// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; CrashLogger PDB names; sibling symbol map and sibling names through the included headers; the pinned image listing).
// Code origin: declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e282a0.cpp:381 (AIProcess, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140176560.cpp:12 (TESObjectREFR, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140570000_b_f4.cpp:341
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Actor, TESQuest, BGSBaseAlias, BGSRefAlias, TESContainer: EXE_RTTI STANDIN; partial views, each with the bases and members that this unit uses
// BGSRefAlias::ApplyToRef, HasNonStartsEnabledAlias, AddQuestAlias, AddAliasContainerToInventory, SetTextData, CanReplace, GetNextInstanceID, TES::IsCellLoaded, TESObjectREFR::GetPermanentlyPersistent, CheckforNewPackage, ClearCurrentDataforProcess, SetProcedureEvalTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TES, parentCell, extraList, currentProcess, boolFlags, currentInstanceID, promoteTask, numContainerObjects, owningQuest, aliasID, flags, fillType, aliasName, EndInterruptPackage, AddSpell, kInitiallyDisabled, kInRandomScene, kUsesNames: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flags are bit numbers here
// Actor::IsLeveled, ExtraDataList, GetExtraTextDisplayData, ExtraTextDisplayData, displayName, displayNameText, ownerQuest, ownerInstance, QType: CRASHLOGGER_PDB(59818@2026.10.24)
// SetFactionRank, IsTalkingToPlayer, AIProcess: GUESS(low); as in the merged units of the same callees
// g_tes32303b8, g_aliasContainers209a3b0, g_aliasSpells209a3e0, g_aliasFactions209a410, g_aliasPackages209a440, g_aliasDisplayNames209a4a0: GUESS(low)
// Function678a50, TestBit, AsActor, unk*, a_*: GUESS(low)
// BSExtraData, BaseExtraList, BaseExtraList::data, presence, PresenceBitfield, _extraData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/extradata/ExtraDataList_2ff700.h, which leaves out the questions asked here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryContextScope.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "skyrim_shared/quest/HandleResolver17ebe0_39fde0.h"

class Actor;
class BGSMessage;
class BGSRefAlias;
class SpellItem;
class TESFaction;
class TESObjectCELL;
class TESPackage;
class TESQuest;

using FactionArray = BSTArray<TESFaction*, BSTArrayHeapAllocator>;
using PackageArray = BSTArray<TESPackage*, BSTArrayHeapAllocator>;
using SpellArray = BSTArray<SpellItem*, BSTArrayHeapAllocator>;

// Whether the flag at a bit is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The objects that an alias puts into an inventory.
class TESContainer : public BaseFormComponent
{
public:
    void*         containerObjects;     // 08
    std::uint32_t numContainerObjects;  // 10
};
static_assert(offsetof(TESContainer, numContainerObjects) == 0x10, "TESContainer::numContainerObjects offset");

// A display name that a quest gave to a reference.
class ExtraTextDisplayData
{
public:
    // Whether the name comes from another instance of the quest.
    bool CanReplace(const TESQuest* a_quest, std::uint32_t a_instance) const { return ownerQuest == a_quest && ownerInstance != a_instance; }

    std::uint64_t   unk00[2];         // 00
    BSFixedString   displayName;      // 10
    BGSMessage*     displayNameText;  // 18
    const TESQuest* ownerQuest;       // 20
    std::uint32_t   ownerInstance;    // 28
};
static_assert(offsetof(ExtraTextDisplayData, ownerInstance) == 0x28, "ExtraTextDisplayData::ownerInstance offset");

class BSExtraData;
struct PresenceBitfield;

// The extra data of one object and the kinds it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    ExtraTextDisplayData* GetExtraTextDisplayData() const;  // callee at 0x162e90

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static constexpr std::uint32_t kInitiallyDisabled = 11;

    bool GetPermanentlyPersistent() const;  // callee at 0x2e4b10
    bool HasNonStartsEnabledAlias() const;  // callee at 0x2e5b20
    void AddQuestAlias(TESQuest* a_quest, const BGSRefAlias* a_alias, const PackageArray* a_packages);              // callee at 0x2e6810
    void AddAliasContainerToInventory(TESContainer* a_container, TESQuest* a_quest, std::uint32_t a_aliasID);  // callee at 0x2e8760
    void SetTextData(BGSMessage* a_message, TESQuest* a_quest, std::uint32_t a_instance);                      // callee at 0x2f08a0

    inline Actor* AsActor();

    std::uint64_t  unk30[6];    // 30
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68;       // 68
    ExtraDataList  extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = ResolvedHandlePointer<HandleResolver17ebe0<TESObjectREFR>>;

class AIProcess
{
public:
    bool IsTalkingToPlayer() const;                          // callee at 0x6f5180
    bool CheckforNewPackage(Actor* a_actor, bool a_force);   // callee at 0x6e8240
    void ClearCurrentDataforProcess(Actor* a_actor);         // callee at 0x726820
    void SetProcedureEvalTimer(float a_timer);               // callee at 0x6f5ea0
};

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kInRandomScene = 4;

    bool IsLeveled();                                             // callee at 0x301630
    bool Function678a50(std::uint32_t a_arg);                     // callee at 0x678a50; takes the base object that the leveled list gave
    void SetFactionRank(TESFaction* a_faction, std::int8_t a_rank);  // callee at 0x69d450
    bool AddSpell(SpellItem* a_spell);                            // callee at 0x6d3d60
    void EndInterruptPackage(bool a_keepRunOnce);                 // callee at 0x687080

    std::uint64_t unk90[13];       // 90
    AIProcess*    currentProcess;  // F8
    std::uint32_t unk100[65];      // 100
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// The loaded world.
class TES
{
public:
    bool IsCellLoaded(TESObjectCELL* a_cell, bool a_arg2) const;  // callee at 0x1a2200
};

extern TES* g_tes32303b8;  // data at 0x32303b8

class TESQuest : public TESForm
{
public:
    // The number of the quest instance that its texts belong to; while the quest waits for its references, the next one.
    std::uint32_t GetNextInstanceID() const
    {
        std::uint32_t instance = currentInstanceID;
        if (promoteTask) {
            ++instance;
        }
        return instance;
    }

    std::uint64_t unk020[6];          // 020
    std::uint32_t currentInstanceID;  // 050
    std::uint32_t unk054;             // 054
    std::uint64_t unk058[62];         // 058
    void*         promoteTask;        // 248
};
static_assert(offsetof(TESQuest, currentInstanceID) == 0x50, "TESQuest::currentInstanceID offset");
static_assert(offsetof(TESQuest, promoteTask) == 0x248, "TESQuest::promoteTask offset");

// A role in a quest.
class BGSBaseAlias
{
public:
    static constexpr std::uint32_t kUsesNames = 14;

    virtual ~BGSBaseAlias();                         // 00
    virtual bool Load(TESFile* a_mod) = 0;           // 01
    virtual void InitItem(TESForm* a_form) = 0;      // 02
    virtual const BSFixedString& QType() const = 0;  // 03

    BSFixedString aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
    std::uint16_t fillType;     // 20
};
static_assert(offsetof(BGSBaseAlias, flags) == 0x1C, "BGSBaseAlias::flags offset");

// A role that a reference fills.
class BGSRefAlias : public BGSBaseAlias
{
public:
    void ApplyToRef(ObjectRefHandle a_handle) const;  // 0x39fde0
};

// The hash of an alias used as a key.
inline void HashKey(std::uint32_t& a_crc, const BGSRefAlias* const& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<std::uint64_t>(a_key));
}

// What the aliases give to the references that fill them.
template <class V>
using AliasMap = BSTHashMap<const BGSRefAlias*, V>;

extern AliasMap<TESContainer*>       g_aliasContainers209a3b0;    // data at 0x209a3b0
extern AliasMap<SpellArray*>         g_aliasSpells209a3e0;        // data at 0x209a3e0
extern AliasMap<FactionArray*>       g_aliasFactions209a410;      // data at 0x209a410
extern AliasMap<const PackageArray*> g_aliasPackages209a440;      // data at 0x209a440
extern AliasMap<BGSMessage*>         g_aliasDisplayNames209a4a0;  // data at 0x209a4a0
