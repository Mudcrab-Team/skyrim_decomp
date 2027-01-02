// Source exposure: mixed (the public Fallout 4 sibling decompilation; names of another Fallout 4 sibling; community declarations; merged units; the pinned image listing and its run-time type information).
// Code origin: declarations follow the community layouts and the cited siblings; offsets and virtual slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the AddTargetData constructor from the merged MagicCaster_5cf950.h, with the members in the order of the cited sibling body
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c63ac0.cpp:334 (AddTargetData, MagicTarget, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_7_f4.cpp:383
// Sibling source: fo4-private@1b765c70 src/Game/Magic/CloakEffect.cpp:6 (names of the callback and its members)
// CloakEffect, CloakEffect::FindTargets, CloakEffect::uiNextTargetCheck, CloakEffectCallbackFunctor::ModifyActiveEffect: SIBLING(fo4-private@1b765c70, author-permission)
// MagicTarget::IPostCreationModification, MagicTarget::ResultsCollector, NiPoint3::ZERO, pCaster, pSpell, pEffect, pSource, pCallback, pResultsCollector, kExplosionLocation, fMagnitude, eCastingSource, bAreaTarget, bDualCast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the merged MagicCaster_5cf950.h
// TESObjectREFR, IsDead, Actor, UseSkill, MagicTarget, AddTarget, AddTargetData, GetTargetStatsObject, MagicItem, GetSkillUsageData, SkillUsageData, effect, skill, magnitude, custom, effects, EffectSetting, associatedForm, ActiveEffect, GetBaseObject, GetMagnitude, target, source, ProcessLists, GetSingleton, ActorValue, kNone, MagicSystem, CastingSource, kInstant, Delivery, kTotal, Effect, TESBoundObject, NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetCostliestEffectItem: CRASHLOGGER_PDB(59818@2026.10.24)
// fCloakEffectUpdateInterval: OBSERVED; the name the setting object has in the image
// g_processLists219e570, Function787b80, EffectArray, data, capacity, size, fUnk40, unkNN, SlotNN, a_radius, a_actors, a_flag, a_secondsElapsed, a_effect, a_action: GUESS(low); the list call is compared as the merged unmapped/support/FreeFunction_787b80.h
// BSScrapArray, NiPointer, TESForm, FormType, BSHandleRefObject, Setting: from the included headers, labelled there
// RULE-EXCEPTION: R1, partial views of TESObjectREFR, Actor, MagicTarget, MagicItem, EffectSetting, ActiveEffect, CloakEffect, ProcessLists and NiPoint3; the merged ones lack the virtual functions called here or bring a second BSTSmartPointer
// a_ref, a_delivery, a_positiveArea, a_caster, a_spell, a_source, a_targetData, a_data, a_av, a_points, a_notEssential, a_index, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray.h"
#include "../../bsmain/Setting_116fda0.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSHandleRefObject.h"

class ActiveEffect;
class MagicItem;
class MagicTarget;
struct Effect;

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

extern Setting fCloakEffectUpdateInterval;  // rva: 0x20b48d0, in seconds

enum class ActorValue : std::int32_t
{
    kNone = -1
};

namespace MagicSystem
{
enum class CastingSource : std::int32_t
{
    kInstant = 3
};

// Where a spell goes; the last one stands for all of them.
enum class Delivery : std::int32_t
{
    kTotal = 5
};
}

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    static const NiPoint3 ZERO;  // data at 0x331c458

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Something placed in the world.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99

    std::uint64_t unk30[14];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Somebody or something that magic can work on.
class MagicTarget
{
public:
    // Told about every effect that the target gets, before the effect starts.
    class IPostCreationModification
    {
    public:
        virtual ~IPostCreationModification();                       // 00, callee at 0x5d1ac0
        virtual void ModifyActiveEffect(ActiveEffect* a_effect) = 0;  // 01
    };

    class ResultsCollector;

    struct AddTargetData
    {
        AddTargetData(Actor* a_caster, MagicItem* a_spell, Effect* a_effect, TESBoundObject* a_source) :
            pCaster(a_caster),
            pSpell(a_spell),
            pEffect(a_effect),
            pSource(a_source),
            pCallback(nullptr),
            pResultsCollector(nullptr),
            kExplosionLocation(NiPoint3::ZERO),
            fMagnitude(1.0f),
            fUnk40(1.0f),
            eCastingSource(MagicSystem::CastingSource::kInstant),
            bAreaTarget(false),
            bDualCast(false)
        {
        }

        Actor*                     pCaster;             // 00
        MagicItem*                 pSpell;              // 08
        Effect*                    pEffect;             // 10
        TESBoundObject*            pSource;             // 18
        IPostCreationModification* pCallback;           // 20
        ResultsCollector*          pResultsCollector;   // 28
        NiPoint3                   kExplosionLocation;  // 30
        float                      fMagnitude;          // 3C
        float                      fUnk40;              // 40
        MagicSystem::CastingSource eCastingSource;      // 44
        bool                       bAreaTarget;         // 48
        bool                       bDualCast;           // 49
    };
    static_assert(sizeof(AddTargetData) == 0x50, "AddTargetData size");

    virtual ~MagicTarget();                               // 00
    virtual bool AddTarget(AddTargetData& a_targetData);  // 01
    virtual TESObjectREFR* GetTargetStatsObject();        // 02
};

class Actor :
    public TESObjectREFR,  // 00
    public MagicTarget     // A0
{
public:
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D();
    virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1();
    virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD();
    virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();
    virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5();
    virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD();
    virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5();
    virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9();
    virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1();
    virtual void SlotE2(); virtual void SlotE3(); virtual void SlotE4(); virtual void SlotE5();
    virtual void SlotE6(); virtual void SlotE7(); virtual void SlotE8(); virtual void SlotE9();
    virtual void SlotEA(); virtual void SlotEB(); virtual void SlotEC(); virtual void SlotED();
    virtual void SlotEE(); virtual void SlotEF(); virtual void SlotF0(); virtual void SlotF1();
    virtual void SlotF2(); virtual void SlotF3(); virtual void SlotF4(); virtual void SlotF5();
    virtual void SlotF6();
    virtual void UseSkill(ActorValue a_av, float a_points, TESForm* a_source, std::uint32_t a_action);  // F7
};

class MagicItem : public TESForm
{
public:
    // What a spell teaches: the effect that decides, the skill and how much use it counts.
    struct SkillUsageData
    {
        explicit SkillUsageData(Effect* a_effect) : effect(a_effect), skill(ActorValue::kNone), magnitude(0.0f), custom(false) {}

        Effect*    effect;     // 00
        ActorValue skill;      // 08
        float      magnitude;  // 0C
        bool       custom;     // 10
    };

    // An engine array of effects.
    struct EffectArray
    {
        Effect*& operator[](std::uint32_t a_index) const { return data[a_index]; }

        Effect**      data;      // 00
        std::uint64_t capacity;  // 08
        std::uint32_t size;      // 10
    };

    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F();
    virtual bool GetSkillUsageData(SkillUsageData& a_data) const;  // 60

    Effect* GetCostliestEffectItem(MagicSystem::Delivery a_delivery, bool a_positiveArea);  // callee at 0x151a00

    std::uint64_t unk20[7];  // 20
    EffectArray   effects;   // 58
};
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");

class EffectSetting : public TESForm
{
public:
    std::uint64_t unk20[10];       // 20
    TESForm*      associatedForm;  // 70
};
static_assert(offsetof(EffectSetting, associatedForm) == 0x70, "EffectSetting::associatedForm offset");

class ProcessLists;

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

class ProcessLists
{
public:
    // The only one there is.
    static ProcessLists* GetSingleton() { return g_processLists219e570; }

    // guess: lists the actors around a reference.
    void Function787b80(TESObjectREFR* a_ref, float a_radius, BSScrapArray<NiPointer<Actor>>& a_actors, bool a_flag);  // callee at 0x787b80
};


// One running magic effect on a target.
class ActiveEffect
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual ~ActiveEffect();  // 13

    const EffectSetting* GetBaseObject() const;  // callee at 0x5bb090
    float                GetMagnitude() const;   // callee at 0x5bb0a0

    std::uint64_t   unk08[9];   // 08
    MagicTarget*    target;     // 50
    TESBoundObject* source;     // 58
    std::uint64_t   unk60[6];   // 60
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

// An effect that casts a second spell at everybody who comes near.
class CloakEffect : public ActiveEffect
{
public:
    void FindTargets(float a_secondsElapsed);  // compared: 0x5c41b0

    std::uint64_t uiNextTargetCheck;  // 90; in milliseconds
};
static_assert(offsetof(CloakEffect, uiNextTargetCheck) == 0x90, "CloakEffect::uiNextTargetCheck offset");
