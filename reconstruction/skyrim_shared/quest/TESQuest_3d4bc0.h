// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; sibling symbol map and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: declarations; the bodies follow the units and files named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Adapted bodies: TESQuest::ForEachAliasedRef from BSTHashMap::ForEachImpl of the merged bscore/BSTHashMap_3d5c70.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_8_o2.cpp:1370 (IsRefInOtherAliasFunctor, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:1439
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_b_f4.cpp:1105
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Character/TESQuest.cpp:278
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_0_o2.cpp:330 has a test of the same form as BGSBaseAlias::IsReserved (CC0-1.0)
// BGSStoryManagerTreeForm, TESQuest, TESObjectREFR, BGSScene, BGSBaseAlias, BGSRefAlias: EXE_RTTI STANDIN; partial views, the reference with the bases and the slots that these units use
// TESQuest::ClearRefAlias, BGSDynamicPersistenceManager::RefPromoteAutoLock: SIBLING(fo4-private@1b765c70, author-permission)
// TESQuest::ReserveAliasedForms, TESQuest::GetAliasedRef, TESQuest::ForEachAliasedRef, IsRefInOtherAliasFunctor, bFound, hRef, BGSRefAlias::RemoveFromRef, BSTHashMap::SetAt, BSTHashMap::RemoveAt, GetCurrentScene, SetCurrentScene, IsReserved: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// lastVisitorID, aliases, refAliasMap, aliasAccessLock, promotedRefs, parentQuest, aliasName, owningQuest, aliasID, flags, fillType, FILL_TYPE, kCreated, kReserves, BGSLocation, GetFormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDynamicPersistenceManager, BGSDynamicPersistenceManager::DemoteReference, QType: CRASHLOGGER_PDB(59818@2026.10.24)
// ReservedFormCounts, AliasAt, locAliasMap: GUESS(low)
// g_invalidHandle219e55c, g_reservedFormCounts209cc28, g_persistenceManager219e5b8: GUESS(low); the first two as in other merged units
// Slot3B to Slot49, Unk_3B to Unk_3E, unk00, unk024, unk028, unk0D8, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/ForEachResult.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "skyrim_shared/quest/HandleResolver17ebe0_39fde0.h"

class BGSScene;
class TESQuest;

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    FormID GetFormID() const { return formID; }

    virtual void      Slot3B();                          // 3B
    virtual void      Slot3C();                          // 3C
    virtual void      Slot3D();                          // 3D
    virtual void      Slot3E();                          // 3E
    virtual void      Slot3F();                          // 3F
    virtual void      Slot40();                          // 40
    virtual void      Slot41();                          // 41
    virtual void      Slot42();                          // 42
    virtual void      Slot43();                          // 43
    virtual void      Slot44();                          // 44
    virtual void      Slot45();                          // 45
    virtual void      Slot46();                          // 46
    virtual void      Slot47();                          // 47
    virtual void      Slot48();                          // 48
    virtual void      Slot49();                          // 49
    virtual BGSScene* GetCurrentScene() const;           // 4A
    virtual void      SetCurrentScene(BGSScene* scene);  // 4B
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

inline bool operator==(const ObjectRefHandle& a_lhs, const ObjectRefHandle& a_rhs)
{
    return a_lhs.handle == a_rhs.handle;
}

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

using ObjectRefPtr = ResolvedHandlePointer<HandleResolver17ebe0<TESObjectREFR>>;

// Takes a key and its value out of a table; false when the key is not there.
template <class K, class V>
inline bool RemoveAt(HashMapTable<K, V>& a_table, const K a_key)
{
    V                                       value;
    const AlwaysMatchExtractValueFunctor<V> functor{value};
    return a_table.ConditionalRemoveAt(HashMapTable<K, V>::HashOf(a_key), a_key, functor);
}

// How many aliases reserve each form, by form id.
class ReservedFormCounts : public BSTHashMap<FormID, std::uint32_t>
{
public:
    void SetAt(const FormID& a_formID, const std::uint32_t& a_count)
    {
        NoOpPreviousValueFunctor functor;
        Store(table, a_formID, a_count, functor);
    }

    bool RemoveAt(const FormID& a_formID);  // callee at 0x3e05c0

private:
    static bool Store(Table& a_table, const FormID& a_formID, const std::uint32_t& a_count, NoOpPreviousValueFunctor& a_functor);  // callee at 0x293160
};
static_assert(sizeof(ReservedFormCounts) == 0x30, "ReservedFormCounts size");

extern ReservedFormCounts g_reservedFormCounts209cc28;  // data at 0x209cc28

// Keeps references that the data files place in memory while something needs them.
class BGSDynamicPersistenceManager
{
public:
    bool DemoteReference(TESObjectREFR* a_ref, TESForm* a_owner, bool a_allowActors);  // callee at 0x204ba0
};

extern BGSDynamicPersistenceManager* g_persistenceManager219e5b8;  // data at 0x219e5b8

// Holds the lock that keeps references from being promoted or demoted.
class RefPromoteAutoLock
{
public:
    RefPromoteAutoLock();   // callee at 0x2057e0
    ~RefPromoteAutoLock();  // callee at 0x205810
};

class BGSScene : public TESForm
{
public:
    std::uint64_t unk20[15];    // 20
    TESQuest*     parentQuest;  // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");

enum class FILL_TYPE : std::uint16_t
{
    kCreated = 4
};

// A role in a quest.
class BGSBaseAlias
{
public:
    static constexpr std::uint32_t kReserves = 1 << 0;

    virtual ~BGSBaseAlias();                         // 00
    virtual bool Load(TESFile* a_mod) = 0;           // 01
    virtual void InitItem(TESForm* a_form) = 0;      // 02
    virtual const BSFixedString& QType() const = 0;  // 03

    // Whether what fills the alias is kept from other quests.
    bool IsReserved() const { return (flags & kReserves) != 0; }

    BSFixedString aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
    FILL_TYPE     fillType;     // 20
};
static_assert(offsetof(BGSBaseAlias, fillType) == 0x20, "BGSBaseAlias::fillType offset");

// A role that a reference fills.
class BGSRefAlias : public BGSBaseAlias
{
public:
    // Takes what the alias gave a reference away from it again. By value: the image hands over a copy of the handle.
    void RemoveFromRef(ObjectRefHandle a_handle) const;  // callee at 0x3a0210
};

class BGSLocation : public TESForm
{
};

// Finds out whether some alias still has the reference.
struct IsRefInOtherAliasFunctor
{
    BSContainer::ForEachResult operator()(const ObjectRefHandle& a_handle)
    {
        bFound = a_handle == hRef;
        return bFound ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
    }

    bool                  bFound;
    const ObjectRefHandle hRef;
};

class BGSStoryManagerTreeForm : public TESForm
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E

    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk024;         // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

class TESQuest : public BGSStoryManagerTreeForm
{
public:
    void ClearRefAlias(const BGSRefAlias* a_alias);   // 0x3d4bc0
    void ReserveAliasedForms(bool a_reserve) const;   // 0x3d5960

    std::uint64_t                                    unk028[6];        // 028
    BSTArray<BGSBaseAlias*, BSTArrayHeapAllocator>   aliases;          // 058
    BSTHashMap<std::uint32_t, ObjectRefHandle>       refAliasMap;      // 070
    BSTHashMap<std::uint32_t, BGSLocation*>          locAliasMap;      // 0A0
    mutable BSReadWriteLock                          aliasAccessLock;  // 0D0
    std::uint64_t                                    unk0D8[47];       // 0D8
    BSTArray<ObjectRefHandle, BSTArrayHeapAllocator> promotedRefs;     // 250

private:
    BGSBaseAlias* AliasAt(std::uint32_t a_index) const { return aliases.QItems()[a_index]; }

    // The handle of the reference in an alias, or the invalid handle.
    ObjectRefHandle GetAliasedRef(std::uint32_t a_aliasID) const
    {
        const BSReadLockGuard guard(aliasAccessLock);
        ObjectRefHandle       handle(g_invalidHandle219e55c);
        GetAt(refAliasMap.table, a_aliasID, handle);
        return handle;
    }

    // Hands the handle in each filled reference alias to the functor, until it says stop.
    template <class F>
    void ForEachAliasedRef(F& a_functor) const
    {
        auto                       it = refAliasMap.BeginImpl();
        const auto                 end = refAliasMap.EndImpl();
        BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
        for (; it != end && result == BSContainer::ForEachResult::kContinue; ++it) {
            result = a_functor(it.pCurr->Value);
        }
    }
};
static_assert(offsetof(TESQuest, aliases) == 0x58, "TESQuest::aliases offset");
static_assert(offsetof(TESQuest, refAliasMap) == 0x70, "TESQuest::refAliasMap offset");
static_assert(offsetof(TESQuest, locAliasMap) == 0xA0, "TESQuest::locAliasMap offset");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "TESQuest::aliasAccessLock offset");
static_assert(offsetof(TESQuest, promotedRefs) == 0x250, "TESQuest::promotedRefs offset");
