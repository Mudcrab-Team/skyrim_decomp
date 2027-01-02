// Source exposure: mixed (the public Fallout 4 sibling decompilation; names of the other Fallout 4 sibling; community declarations; the executable's run-time type information; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: TESHitEvent's constructor and SendHitEvent follow a merged header, named below; the other declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations behind names of the merged Projectile_801a50.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: TESHitEvent's constructor and ScriptEventSourceHolder::SendHitEvent from the merged skyrim_shared/refs/Projectile_801a50.h (MIT and GPL-3.0-or-later)
// RULE-EXCEPTION: R1, partial views of TESHitEvent, ScriptEventSourceHolder, BGSProjectile, TESObjectREFR and Projectile; the merged headers that have them bring other classes for the same names, or leave out slot 51 or BF.
// FlameProjectile, Projectile, TESObjectREFR, BGSProjectile, BGSCollisionLayer, MagicItem, TESObjectWEAP, ActorCause: STANDIN EXE_RTTI; partial views
// CheckTriggerBox, apTarget, aeCollisionLayer, OnEnterTrigger: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:483 (Projectile::CheckTriggerBox)
// FlameProjectile::expirationTimer, FlameProjectile::coneAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// GetActorCause, AsProjectile, actor, data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, LOADED_REF_DATA, TESObjectCELL, spell, weaponSource, a_target, a_projectile, a_event, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectileData, collisionLayer, BGSCollisionLayer::flags, COL_LAYER, kTrigger, kProjectileZone, kGasTrap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESHitEvent, target, cause, source, projectile, ScriptEventSourceHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// powerAttack, sneakAttack, bashAttack, hitBlocked, GetScriptEventSourceHolder, hitSource, SendEvent6d1330, SendHitEvent, a_cause, a_source, event: GUESS(low); as in the merged Projectile_801a50.h
// g_invalidHandle219e55c, ObjectRefHandlePtr: GUESS(low); as in the merged TESObjectREFR_194880.h
// Function407af0, a_setter: GUESS(low); the function is the merged skyrim_shared/refs/TESObjectREFR_407af0.cpp, which calls the parameter keywordForm
// GetBaseProjectile, IsTriggerVolume, kTriggerVolumeFlag, unk*, Slot*: GUESS(low)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, TESForm, TESBoundObject, TESFullName, TESModel, TESDescription, BGSPreloadable, BGSDestructibleObjectForm, OBJ_REFR, ExtraDataList, BSTEventSource, BSTEventSink, IAnimationGraphManagerHolder: from the included headers, labelled there
// GetCollisionLayer: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSource_2e1810.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../extradata/ExtraDataList_2ff700.h"
#include "../forms/TESBoundObject_262530.h"
#include "BSPointerHandle_194880.h"
#include "OBJ_REFR_2e1810.h"

class Projectile;
class TESObjectCELL;
struct LOADED_REF_DATA;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c; the handle that names nothing

// Who set something off. Partial view: only the actor.
class ActorCause
{
public:
    ObjectRefHandle actor;  // 00; the handle of an actor, used here to find its reference
};

// The collision layers the trigger test looks for.
enum class COL_LAYER : std::uint32_t
{
    kTrigger = 12,
    kProjectileZone = 23,
    kGasTrap = 24
};

// The form that describes a collision layer. Partial view: the members after the flags are left out.
class BGSCollisionLayer : public TESForm, public TESDescription
{
public:
    static constexpr std::uint32_t kTriggerVolumeFlag = 1 << 0;

    bool IsTriggerVolume() const { return (flags & kTriggerVolumeFlag) != 0; }

    std::uint32_t unk30[2];  // 30
    std::uint32_t flags;     // 38
};
static_assert(offsetof(BGSCollisionLayer, flags) == 0x38, "BGSCollisionLayer::flags offset");

// A spell or another magic item. Partial view: only its first base.
class MagicItem : public TESBoundObject
{
};

// A weapon. Partial view: only its first base.
class TESObjectWEAP : public TESBoundObject
{
};

struct BGSProjectileData
{
    std::uint64_t      unk00[16];       // 00
    BGSCollisionLayer* collisionLayer;  // 80
};
static_assert(sizeof(BGSProjectileData) == 0x88, "BGSProjectileData size");

// The form a projectile is an instance of. Partial view: the members after the data are left out.
class BGSProjectile : public TESBoundObject, public TESFullName, public TESModel, public BGSPreloadable, public BGSDestructibleObjectForm
{
public:
    BGSCollisionLayer* GetCollisionLayer() const { return data.collisionLayer; }

    BGSProjectileData data;  // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50();
    virtual ActorCause* GetActorCause() const;  // 51
    virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59();
    virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61();
    virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65();
    virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69();
    virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71();
    virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75();
    virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79();
    virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D();
    virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81();
    virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85();
    virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89();
    virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D();
    virtual void Slot8E();
    virtual Projectile* AsProjectile();  // 8F
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93();
    virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();
    virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1();

    // Whether the given reference may set this one off.
    bool Function407af0(TESObjectREFR* a_setter);  // callee at 0x407af0

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A projectile in the world. Partial view.
class Projectile : public TESObjectREFR
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1();
    virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD();
    virtual void SlotBE();
    virtual void OnEnterTrigger();  // BF
    virtual void SlotC0(); virtual void SlotC1();

    bool CheckTriggerBox(TESObjectREFR* apTarget, COL_LAYER aeCollisionLayer);  // compared: 0x801310

    // The form this projectile is an instance of.
    BGSProjectile* GetBaseProjectile() const { return static_cast<BGSProjectile*>(data.objectReference); }

    std::uint64_t  unk0A0[24];    // 0A0
    MagicItem*     spell;         // 160
    std::uint64_t  unk168[10];    // 168
    TESObjectWEAP* weaponSource;  // 1B8
    std::uint64_t  unk1C0[4];     // 1C0
};
static_assert(offsetof(Projectile, spell) == 0x160, "Projectile::spell offset");
static_assert(offsetof(Projectile, weaponSource) == 0x1B8, "Projectile::weaponSource offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// A cone of flame; it gets its trigger test from the projectile.
class FlameProjectile : public Projectile
{
public:
    float expirationTimer;  // 1E0
    float coneAngle;        // 1E4
};
static_assert(sizeof(FlameProjectile) == 0x1E8, "FlameProjectile size");

// Tells that one reference hit another.
struct TESHitEvent
{
    TESHitEvent(const NiPointer<TESObjectREFR>& a_target, const NiPointer<TESObjectREFR>& a_cause, FormID a_source, FormID a_projectile) :
        target(a_target),
        cause(a_cause),
        source(a_source),
        projectile(a_projectile),
        powerAttack(0),
        sneakAttack(0),
        bashAttack(0),
        hitBlocked(0)
    {}

    NiPointer<TESObjectREFR> target;           // 00
    NiPointer<TESObjectREFR> cause;            // 08
    FormID                   source;           // 10
    FormID                   projectile;       // 14
    std::uint8_t             powerAttack : 1;  // 18
    std::uint8_t             sneakAttack : 1;
    std::uint8_t             bashAttack : 1;
    std::uint8_t             hitBlocked : 1;
};
static_assert(sizeof(TESHitEvent) == 0x20, "TESHitEvent size");

void SendEvent6d1330(BSTEventSource<TESHitEvent>* a_source, const TESHitEvent* a_event);  // callee at 0x6d1330

// The sources of the events scripts listen to. Partial view: only the source of the hits.
class ScriptEventSourceHolder
{
public:
    void SendHitEvent(const NiPointer<TESObjectREFR>& a_target, const NiPointer<TESObjectREFR>& a_cause, FormID a_source, FormID a_projectile)
    {
        TESHitEvent event(a_target, a_cause, a_source, a_projectile);
        SendEvent6d1330(&hitSource, &event);
    }

    std::uint64_t               unk000[187];  // 000
    BSTEventSource<TESHitEvent> hitSource;    // 5D8
};
static_assert(offsetof(ScriptEventSourceHolder, hitSource) == 0x5D8, "ScriptEventSourceHolder::hitSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0
