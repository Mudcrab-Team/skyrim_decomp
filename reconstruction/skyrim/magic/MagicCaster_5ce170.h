// Source exposure: mixed (the public Fallout 4 sibling decompilation; names of the other Fallout 4 sibling; community declarations; CrashLogger PDB names; merged units; the pinned image listing).
// Code origin: declarations follow the community layouts and the cited sibling; offsets and virtual slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ObjectRefHandlePtr and SpellsAlignWithMagicNode from the cited sibling file (its RefSmartPointer and UsesMagicNodeAim); the addition of points as in the merged gamebryo/nimain/NiTransform_73c5c0.h; TestFlag as in the merged skyrim/magic/ChainExplosion_64c1d0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c66f60.cpp:305
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408a0000_0_o2.cpp:103 (GetAimLocation; name only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2_mnipoint3copy.cpp:107 (GetAimAnglesFromVector; name only)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 (the addition of points)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:797 resembles operator+= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1045 resembles operator+= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:165 resembles operator+= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp:778 resembles BGSProjectileData::TestFlag (found by the origin check; nothing was adapted from it; CC0-1.0)
// MagicCaster::FireProjectileFromSource, FireProjectile, GetAimLocation, CombatUtilities, GetAimAnglesFromVector: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the debug names call the compared function GetProjectileAndAimAngles
// MagicCaster, GetCasterObjectReference, GetMagicNode, GetIsDualCasting, desiredTarget, currentSpell, TESObjectREFR, data, GetBoundMin, GetBoundMax, OBJ_REFR, objectReference, angle, location, TESBoundObject, Actor, combatController, race, TESRace, PlayerCharacter, CombatController, NiAVObject, world, BGSProjectile, gravity, speed, EffectSetting, MagicItem, Effect, GetArea, MagicSystem, Delivery, kAimed, ObjectRefHandle, a_outCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// spellsAlignWithMagicNode, kDisableCombatAimCorrectionBit: GUESS(low); after the community flags kSpellsAlignWithMagicNode and kDisableCombatAimCorrection
// IsOnFlyingMount, IsInActiveCombat, GetHeading, GetPitch, GetCostliestEffectItem, GetAngleToProjectedTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// TestFlag, ObjectRefHandlePtr, SpellsAlignWithMagicNode, LOS_LOCATION, LOS_LOCATION_TORSO, flagsAndTypes, g_zeroPoint331c458, g_invalidHandle219e55c, g_actor31df300, g_player3230778: GUESS(low); mostly the names of merged units
// Actor::Slot117, SlotNN, unkNN, a_handle, a_castOrigin, a_bit, a_caster, a_location, a_dualCast, a_origin, a_target, a_speed, a_gravity, a_vector, a_heading, a_pitch, a_projectile, a_shooter, a_combatController, a_angleZ, a_angleX, a_area, a_left, a_right: GUESS(low)
// TESForm, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, NiPointer, NiPoint3, NiTransform: from the included headers, labelled there
// RULE-EXCEPTION: R1, partial views of MagicCaster, TESObjectREFR, OBJ_REFR, Actor, PlayerCharacter and the rest; the merged ones bring a second NiMatrix3, without the angle function called here
// RE::BGSProjectileData, GetAVEffect, a_delivery, a_positiveArea, a_pickData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetProjectile: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiTransform_3508d0.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandle_194880.h"

class Actor;
class CombatController;
class MagicCaster;
class Effect;

// Adds a point to another.
inline NiPoint3& operator+=(NiPoint3& a_left, const NiPoint3& a_right)
{
    a_left.x += a_right.x;
    a_left.y += a_right.y;
    a_left.z += a_right.z;
    return a_left;
}

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// An object of the scene. Partial view.
class NiAVObject
{
public:
    virtual ~NiAVObject();

    std::uint8_t unk08[0x74];  // 08
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

class TESBoundObject;

// What was placed and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Something placed in the world. Partial view.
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
    virtual NiPoint3 GetBoundMin() const;  // 73
    virtual NiPoint3 GetBoundMax() const;  // 74
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C();
    virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1();

    std::uint64_t unk30[2];  // 30
    OBJ_REFR      data;      // 40
    std::uint64_t unk60[8];  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c

// The object a handle names, held for as long as this lives.
class ObjectRefHandlePtr : public NiPointer<TESObjectREFR>
{
public:
    explicit ObjectRefHandlePtr(ObjectRefHandle a_handle)
    {
        BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(a_handle, *this);
    }
};

// What the members of a race have in common; the flag is bit 16 of the word at 0x108. Partial view.
class TESRace
{
public:
    std::uint8_t  unk000[0x108];                 // 000
    std::uint16_t unk108;                        // 108
    std::uint8_t  spellsAlignWithMagicNode : 1;  // 10A
};

// Partial view.
class Actor : public TESObjectREFR
{
public:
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
    virtual void SlotF6(); virtual void SlotF7(); virtual void SlotF8(); virtual void SlotF9();
    virtual void SlotFA(); virtual void SlotFB(); virtual void SlotFC(); virtual void SlotFD();
    virtual void SlotFE(); virtual void SlotFF(); virtual void Slot100(); virtual void Slot101();
    virtual void Slot102(); virtual void Slot103(); virtual void Slot104(); virtual void Slot105();
    virtual void Slot106(); virtual void Slot107(); virtual void Slot108(); virtual void Slot109();
    virtual void Slot10A(); virtual void Slot10B(); virtual void Slot10C(); virtual void Slot10D();
    virtual void Slot10E(); virtual void Slot10F(); virtual void Slot110(); virtual void Slot111();
    virtual void Slot112(); virtual void Slot113(); virtual void Slot114(); virtual void Slot115();
    virtual void Slot116();
    virtual void Slot117(NiPoint3& a_castOrigin);  // 117

    bool  IsOnFlyingMount();         // callee at 0x6abb10
    bool  IsInActiveCombat() const;  // callee at 0x6c9870
    float GetHeading() const;        // callee at 0x6add10
    float GetPitch() const;          // callee at 0x6add70

    // True for races whose spells leave the way the node in the hand points.
    bool SpellsAlignWithMagicNode() const { return race && race->spellsAlignWithMagicNode; }

    std::uint64_t     unk0A0[24];        // 0A0
    CombatController* combatController;  // 160
    std::uint64_t     unk168[18];        // 168
    TESRace*          race;              // 1F8
};
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

// Partial view.
class PlayerCharacter : public Actor
{
public:
    std::uint8_t    unk200[0x7CC];  // 200
    ObjectRefHandle unk9CC;         // 9CC
};
static_assert(offsetof(PlayerCharacter, unk9CC) == 0x9CC, "PlayerCharacter::unk9CC offset");

extern Actor*           g_actor31df300;  // data at 0x31df300
extern PlayerCharacter* g_player3230778;  // data at 0x3230778

class CombatController
{
public:
    // The place that the aim of one caster is set to; false when it has none.
    bool GetAimLocation(MagicCaster* a_caster, NiPoint3& a_location);  // callee at 0x5629f0
};

// The base form of a projectile. Partial view.
class BGSProjectile : public TESForm
{
public:
    struct BGSProjectileData
    {
        static constexpr std::uint32_t kDisableCombatAimCorrectionBit = 10;

        bool TestFlag(std::uint32_t a_bit) const { return ((flagsAndTypes >> a_bit) & 1) != 0; }

        std::uint32_t flagsAndTypes;  // 00
        float         gravity;        // 04
        float         speed;          // 08
    };

    std::uint8_t      unk20[0x60];  // 20
    BGSProjectileData data;         // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

class EffectSetting
{
public:
    BGSProjectile* GetProjectile(bool a_dualCast) const;  // callee at 0x14b6a0
};

class Effect
{
public:
    std::int32_t GetArea() const;  // callee at 0x148900
};

namespace MagicSystem
{
// Where a spell goes.
enum class Delivery : std::int32_t
{
    kAimed = 2
};
}

class MagicItem
{
public:
    Effect*        GetCostliestEffectItem(MagicSystem::Delivery a_delivery, bool a_positiveArea);  // callee at 0x151a00
    EffectSetting* GetAVEffect() const;                                                            // callee at 0x150aa0
};

enum LOS_LOCATION
{
    LOS_LOCATION_TORSO = 2,
};

// Returns the angles at which something thrown at a speed and pulled down meets a target.
NiPoint3 GetAngleToProjectedTarget(NiPoint3 a_origin, TESObjectREFR* a_target, float a_speed, float a_gravity, LOS_LOCATION a_location);  // callee at 0x866ea0

namespace CombatUtilities
{
// Splits a direction into its heading and its pitch.
void GetAimAnglesFromVector(const NiPoint3& a_vector, float& a_heading, float& a_pitch);  // callee at 0x86b8b0
}

// Casts the spells of somebody or something. Partial view.
class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual TESObjectREFR* GetCasterObjectReference(Actor** a_outCaster) const;  // 0D
    virtual NiAVObject* GetMagicNode();  // 0E
    virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual bool GetIsDualCasting() const;  // 16

    BGSProjectile* FireProjectileFromSource();  // compared: 0x5ce170

    // Fires a projectile; a_pickData may name a hit that is already known.
    bool FireProjectile(BGSProjectile* a_projectile, TESObjectREFR* a_shooter, CombatController* a_combatController,
        const NiPoint3& a_origin, float a_angleZ, float a_angleX, std::int32_t a_area, const void* a_pickData);  // callee at 0x5ce8b0

    std::uint64_t   unk08[3];       // 08
    ObjectRefHandle desiredTarget;  // 20
    MagicItem*      currentSpell;   // 28
};
static_assert(offsetof(MagicCaster, desiredTarget) == 0x20, "MagicCaster::desiredTarget offset");
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster::currentSpell offset");
