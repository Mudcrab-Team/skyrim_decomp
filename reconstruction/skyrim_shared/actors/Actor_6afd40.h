// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling names; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor, ActorEquipManager, ExtraDataList, ScriptEventSourceHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the code uses is declared
// TESObjectREFR::CreateRefHandle, Actor::UnequipItem, BGSEquipSlot, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); UnequipItem has two more parameters here
// TESEquipEvent, actor, baseObject, originalRefr, uniqueID, equipped, a_actor, a_count, a_extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetReferenceHandle, ExtraDataList::GetUniqueIDs, GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorEquipManager::UnequipObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/actors/ActorEquipManager_6dcb00.h, which also names the parameters
// TESObjectREFR_Events, SendEquip: GUESS(low); after SendCombat in the merged skyrim_shared/actors/Actor_6c9b20.h
// equipSource: GUESS(low); as in the merged bsscript/ScriptEventSourceHolder_2fbd10.h
// g_equipMgr31a42f8: GUESS(low); as in the merged bsscript/GameFunctions_359bf0.h
// ObjectRefHandle, ObjectRefHandlePtr: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_180a90.h
// a_uniqueID, a_baseID, a_baseObject, a_originalRefr, a_unk1, holder, event, unk000, SlotNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSource_9718d0.h"
#include "skyrim_shared/forms/TESForm_180a90.h"
#include "skyrim_shared/refs/BSPointerHandle_2e7400.h"

class Actor;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// What an object has beyond its fixed members.
class ExtraDataList
{
public:
    ObjectRefHandle GetReferenceHandle() const;                                        // callee at 0x164c80
    void            GetUniqueIDs(std::uint16_t* a_uniqueID, std::uint32_t* a_baseID);  // callee at 0x171e90
};

class TESBoundObject : public TESForm
{
};

class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71();
    virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B();
    virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85();
    virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F();
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99();
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0();
    virtual void UnequipItem(std::uint64_t a_unk1, TESBoundObject* a_object, std::uint32_t a_count, ExtraDataList* a_extraList);  // A1

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
};

class Actor : public TESObjectREFR
{
public:
    void UnequipItem(std::uint64_t a_unk1, TESBoundObject* a_object, std::uint32_t a_count, ExtraDataList* a_extraList) override;  // A1, compared: 0x6afd40
};

class ActorEquipManager
{
public:
    // callee at 0x6dcb00
    bool UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow, const BGSEquipSlot* a_slotBeingReplaced);
};

extern ActorEquipManager* g_equipMgr31a42f8;  // data at 0x31a42f8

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

// The events scripts can listen to.
class ScriptEventSourceHolder
{
public:
    std::uint64_t                 unk000[143];  // 000
    BSTEventSource<TESEquipEvent> equipSource;  // 478; its SendEvent is the callee at 0x6c0230
};
static_assert(offsetof(ScriptEventSourceHolder, equipSource) == 0x478, "ScriptEventSourceHolder::equipSource offset");

// The only holder, made on first use.
ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

namespace TESObjectREFR_Events
{
    // Sends the event that an actor put an item on or took it off.
    inline void SendEquip(const NiPointer<TESObjectREFR>& a_actor, std::uint16_t a_uniqueID, FormID a_baseObject, FormID a_originalRefr, bool a_equipped)
    {
        ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
        const TESEquipEvent            event{ a_actor, a_baseObject, a_originalRefr, a_uniqueID, a_equipped };
        holder->equipSource.SendEvent(event);
    }
}
