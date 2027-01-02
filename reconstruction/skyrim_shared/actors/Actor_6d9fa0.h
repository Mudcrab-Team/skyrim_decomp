// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and the cited sibling bodies; the equip event follows the merged header named below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors of MagicItemTraversalFunctor and StopStartEquipabilityFunctor from the cited sibling file (CC0-1.0); TESObjectREFR_Events::SendEquip from the merged skyrim_shared/actors/Actor_6afd40.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_5_o2.cpp:1027
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_3_o2.cpp:1220 resembles MagicItemTraversalFunctor::MagicItemTraversalFunctor (found by the origin check; nothing was adapted from it; CC0-1.0)
// Actor, TESObjectREFR, MagicItem, MagicCaster, PlayerCharacter, BGSDefaultObjectManager, ScriptEventSourceHolder, CastingSource, kLeftHand, kRightHand, kOther, kInstant: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESObjectREFR::GetMagicCaster, TESObjectREFR::CreateRefHandle, Actor::currentProcess, Actor::selectedSpells, a_source, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Actor::DoSetSelectedSpell, MagicItem::Traverse, MagicItem::Unload, MagicItem::Preload, SETTING_VALUE, MagicItemTraversalFunctor::result, MagicCaster::DeselectSpell, MagicCaster::SelectSpell, StopStartEquipabilityFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kTotal: GUESS(low)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view
// MagicItemTraversalFunctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicCaster::PrepareCastingSounds, GetScriptEventSourceHolder, BGSDefaultObjectManager::GetEquipSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// StopStartEquipabilityFunctor::actor, StopStartEquipabilityFunctor::start: STANDIN GUESS(low); as in the merged skyrim_shared/actors/StopStartEquipabilityFunctor_6da970.h, whose functor has no constructor and whose actor has no spells
// SETTING_VALUE::i, SETTING_VALUE::f: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there the members of Setting::Data
// TESEquipEvent, TESEquipEvent::actor, baseObject, originalRefr, uniqueID, equipped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESObjectREFR_Events, SendEquip, equipSource, holder, event, a_uniqueID, a_baseObject, a_originalRefr, a_equipped: STANDIN GUESS(low); as in the merged skyrim_shared/actors/Actor_6afd40.h
// ScriptEventSourceHolder::Function6c2af0, ActorProcess::RemoveEquippedObject6eb260, PlayerCharacter::Function754980, g_actor31df300, g_player3230778: GUESS(low); the names merged units give these addresses
// Event, a_start, a_functor, a_flag, a_which, a_object, a_slot, Slot<number>, unk<offset>: GUESS(low)
// TESForm, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer: from the included headers, labelled there
// Setting::Data::b, Setting::Data::s, SendEvent, a_event, a_effect, a_spell, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSTEventSource_9718d0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_3c39c0.h"
#include "../../bscore/BSTEventSink.h"
#include "../forms/TESForm_2e1810.h"
#include "../refs/BSPointerHandle_17ed00.h"

class Actor;
class BGSEquipSlot;
class Effect;
class TESObjectREFR;

namespace MagicSystem
{
    // Where a spell is cast from.
    enum class CastingSource : std::int32_t
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2,
        kInstant = 3,
        kTotal = 4
    };
}

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

enum class ForEachResult : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

// A value of one of the kinds a setting can have.
union SETTING_VALUE
{
    bool         b;
    std::int32_t i;
    float        f;
    const char*  s;
};
static_assert(sizeof(SETTING_VALUE) == 0x8, "SETTING_VALUE size");

// Something done to each effect of a magic item.
class MagicItemTraversalFunctor
{
public:
    // Starts without a result, whatever kind it will be.
    MagicItemTraversalFunctor() { std::memset(&result, 0, sizeof(result)); }
    virtual ~MagicItemTraversalFunctor() {}                  // 00
    virtual ForEachResult operator()(Effect* a_effect) = 0;  // 01

    SETTING_VALUE result;  // 08
};

// Starts or stops the abilities that an item's effects give while it is equipped.
class StopStartEquipabilityFunctor : public MagicItemTraversalFunctor
{
public:
    StopStartEquipabilityFunctor(Actor* a_actor, bool a_start) : actor(a_actor), start(a_start) {}
    ForEachResult operator()(Effect* a_effect) override;  // compared elsewhere: 0x6da970

    Actor* actor;  // 10
    bool   start;  // 18
};
static_assert(offsetof(StopStartEquipabilityFunctor, start) == 0x18, "StopStartEquipabilityFunctor::start offset");

class MagicItem : public TESForm
{
public:
    void Traverse(MagicItemTraversalFunctor& a_functor);  // callee at 0x151d10
    void Unload(bool a_flag);                             // callee at 0x150df0
    void Preload();                                       // callee at 0x150b80
};

class MagicCaster
{
public:
    void SelectSpell();                             // callee at 0x5cd2d0
    void DeselectSpell();                           // callee at 0x5cd2f0
    void PrepareCastingSounds(MagicItem* a_spell);  // callee at 0x5cd900
};

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetEquipSlot(MagicSystem::CastingSource a_which);  // callee at 0x5d5b70
};

class ActorProcess
{
public:
    void RemoveEquippedObject6eb260(TESForm* a_object, BGSEquipSlot* a_slot);  // callee at 0x6eb260
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
};

class Actor : public TESObjectREFR
{
public:
    void DoSetSelectedSpell(MagicSystem::CastingSource a_source, MagicItem* a_spell);  // compared: 0x6d9fa0

    std::uint64_t unk030[25];         // 030
    ActorProcess* currentProcess;     // 0F8
    std::uint64_t unk100[25];         // 100
    MagicItem*    selectedSpells[4];  // 1C8, one for each casting source
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");

class PlayerCharacter : public Actor
{
public:
    void Function754980();  // callee at 0x754980
};

extern Actor*           g_actor31df300;  // data at 0x31df300, the player
extern PlayerCharacter* g_player3230778;  // data at 0x3230778, the player

// Tells that an actor puts an item on or takes it off.
struct TESEquipEvent
{
    NiPointer<TESObjectREFR> actor;         // 00
    FormID                   baseObject;    // 08
    FormID                   originalRefr;  // 0C
    std::uint16_t            uniqueID;      // 10
    bool                     equipped;      // 12
};
static_assert(sizeof(TESEquipEvent) == 0x18, "TESEquipEvent size");

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event& a_event);  // callee at 0x6c0230 for TESEquipEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};

// The events scripts can listen to.
class ScriptEventSourceHolder
{
public:
    // Sends the event that an actor put an item on or took it off.
    void Function6c2af0(const NiPointer<TESObjectREFR>& a_actor, FormID a_baseObject, std::uint16_t a_uniqueID, FormID a_originalRefr, bool a_equipped);  // callee at 0x6c2af0

    std::uint64_t                 unk000[143];  // 000
    BSTEventSource<TESEquipEvent> equipSource;  // 478
};
static_assert(offsetof(ScriptEventSourceHolder, equipSource) == 0x478, "ScriptEventSourceHolder::equipSource offset");

// The only holder, made on first use.
ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

namespace TESObjectREFR_Events
{
    // Sends the event that an actor put an item on or took it off.
    inline void SendEquip(const NiPointer<TESObjectREFR>& a_actor, FormID a_baseObject, std::uint16_t a_uniqueID, FormID a_originalRefr, bool a_equipped)
    {
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const TESEquipEvent            event{ a_actor, a_baseObject, a_originalRefr, a_uniqueID, a_equipped };
        holder->equipSource.SendEvent(event);
    }
}
