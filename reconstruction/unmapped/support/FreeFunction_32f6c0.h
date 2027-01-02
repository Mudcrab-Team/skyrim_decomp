// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; the smart pointer, the handle lookup and TESForm come from the included shared headers.
// BGSProjectile, TESAmmo_32f6c0, TESObjectWEAP_32f6c0, EffectSetting, MagicItem, MagicCaster, TESObjectREFR_32f6c0, Actor, BGSListForm, HitData, VATS, HitData::weapon, criticalEffect, HitData::flags, kCritical, kFatal, kDismemberLimb, kExplodeLimb, kCrippleLimb, currentSpell, selectedSpells, objectReference, projectile, animationType, kBow, kStaff, kCrossbow, GetCastingType, GetDelivery, IsTwoHanded, GetCurrentAmmo, GetAVEffect, CastingSource, kLeftHand, kRightHand: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, a suffixed name stands for the class without the suffix
// VATSCommand, targetHandle, bodyPartAV, hitData, GetMagicCasterAt, GetIsDualCasting: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// Function32f6c0, VATSValue and its values, VATSCommandType, kSpell, kShot, IsKnownValue, SelectSpell_32f6c0, GetCastSpell_32f6c0, RefrPointer17ebe0, GetCurrentCommand, GetAttackDistance_866600, GetItemIndex, GetProjectile, GetTypeMask, GetScriptType, ToScriptType, IsRanged, GetFlag, kTypeMask, kTypeShift, BGSProjectile::flags, commandType, usesLeftHand, unk*, Unk*, a_*, g_vats31a5720, g_player3230778: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSProjectile : public TESForm
{
public:
    static constexpr std::uint32_t kTypeMask = 0x7F0000;
    static constexpr std::uint32_t kTypeShift = 16;

    std::uint32_t GetTypeMask() const { return flags & kTypeMask; }

    std::uint8_t  unk20[0x60];  // 20
    std::uint32_t flags;        // 80, the kind is one bit of the upper half
};
static_assert(offsetof(BGSProjectile, flags) == 0x80, "BGSProjectile::flags offset");

class TESAmmo_32f6c0 : public TESForm
{
public:
    std::uint8_t   unk20[0xF0];  // 020
    BGSProjectile* projectile;   // 110
};
static_assert(offsetof(TESAmmo_32f6c0, projectile) == 0x110, "TESAmmo_32f6c0::projectile offset");

class TESObjectWEAP_32f6c0 : public TESForm
{
public:
    enum : std::int8_t
    {
        kBow = 7,
        kStaff = 8,
        kCrossbow = 9
    };

    // Tells whether the weapon shoots.
    bool IsRanged() const { return animationType >= kBow && animationType <= kCrossbow; }

    // The number scripts know the kind of weapon by; a crossbow has one of its own.
    std::int32_t GetScriptType() const { return ToScriptType(animationType); }

    static std::int32_t ToScriptType(std::int32_t a_type)
    {
        return static_cast<std::uint8_t>(a_type) >= kCrossbow ? a_type + 3 : a_type;
    }

    std::uint8_t unk20[0x17D];   // 020
    std::int8_t  animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP_32f6c0, animationType) == 0x19D, "TESObjectWEAP_32f6c0::animationType offset");

class EffectSetting : public TESForm
{
public:
    BGSProjectile* GetProjectile(bool a_dualCast) const;  // callee at 0x14b6a0
};

class MagicItem : public TESForm
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual std::int32_t GetCastingType() const;  // 55
    virtual void Unk56();  // 56
    virtual std::int32_t GetDelivery() const;  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual bool IsTwoHanded() const;  // 67

    EffectSetting* GetAVEffect() const;  // callee at 0x150aa0
};

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00

    std::uint8_t unk08[0x20];   // 08
    MagicItem*   currentSpell;  // 28
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster::currentSpell offset");

class TESObjectREFR_32f6c0 : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual void Unk70();  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void Unk84();  // 84
    virtual void Unk85();  // 85
    virtual void Unk86();  // 86
    virtual void Unk87();  // 87
    virtual void Unk88();  // 88
    virtual void Unk89();  // 89
    virtual void Unk8A();  // 8A
    virtual void Unk8B();  // 8B
    virtual void Unk8C();  // 8C
    virtual void Unk8D();  // 8D
    virtual void Unk8E();  // 8E
    virtual void Unk8F();  // 8F
    virtual void Unk90();  // 90
    virtual void Unk91();  // 91
    virtual void Unk92();  // 92
    virtual void Unk93();  // 93
    virtual void Unk94();  // 94
    virtual void Unk95();  // 95
    virtual void Unk96();  // 96
    virtual void Unk97();  // 97
    virtual void Unk98();  // 98
    virtual void Unk99();  // 99
    virtual void Unk9A();  // 9A
    virtual void Unk9B();  // 9B
    virtual void Unk9C();  // 9C
    virtual void Unk9D();  // 9D
    virtual TESAmmo_32f6c0* GetCurrentAmmo() const;  // 9E

    std::uint8_t unk30[0x10];      // 30
    TESForm*     objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR_32f6c0, objectReference) == 0x40, "TESObjectREFR_32f6c0::objectReference offset");

class Actor : public TESObjectREFR_32f6c0
{
public:
    enum CastingSource : std::uint32_t
    {
        kLeftHand = 0,
        kRightHand = 1
    };

    bool         GetIsDualCasting() const;                   // callee at 0x6d6b30
    MagicCaster* GetMagicCasterAt(CastingSource a_source);  // callee at 0x6d4d20

    std::uint8_t unk48[0x180];       // 048
    MagicItem*   selectedSpells[4];  // 1C8
};
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");

class BGSListForm : public TESForm
{
public:
    std::int32_t GetItemIndex(const TESForm* a_item) const;  // callee at 0x320140
};

struct HitData
{
    // bits of the flags
    enum : std::uint32_t
    {
        kCritical = 3,
        kFatal = 5,
        kDismemberLimb = 6,
        kExplodeLimb = 7,
        kCrippleLimb = 8
    };

    // Tells whether one bit of the flags is set.
    bool GetFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    std::uint8_t   unk00[0x30];     // 00
    TESObjectWEAP_32f6c0* weapon;          // 30
    TESForm*       criticalEffect;  // 38
    std::uint8_t   unk40[0x40];     // 40
    std::uint32_t  flags;           // 80
};

enum class VATSCommandType : std::int32_t
{
    kSpell = 3,
    kShot = 4
};

// One queued action of the targeting mode.
class VATSCommand
{
public:
    VATSCommandType                commandType;   // 00
    std::uint8_t                   unk04;         // 04
    bool                           unk05;         // 05
    bool                           unk06;         // 06
    bool                           usesLeftHand;  // 07
    std::uint32_t                  unk08;         // 08
    BSPointerHandle<TESObjectREFR_32f6c0> targetHandle;  // 0C
    std::int32_t                   bodyPartAV;    // 10
    std::uint32_t                  unk14;         // 14
    HitData                        hitData;       // 18
};
static_assert(offsetof(VATSCommand, targetHandle) == 0x0C, "VATSCommand::targetHandle offset");
static_assert(offsetof(VATSCommand, hitData) == 0x18, "VATSCommand::hitData offset");

class VATS
{
public:
    VATSCommand* GetCurrentCommand();  // callee at 0x806d70
};

extern VATS*  g_vats31a5720;
extern Actor* g_player3230778;

// How far an attack of one actor has to reach to hit the other.
float GetAttackDistance_866600(const Actor* a_attacker, const TESObjectREFR_32f6c0* a_target, bool a_striking, const Actor* a_mount);  // callee at 0x866600

using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR_32f6c0>>;

// What the caller asks about the current command.
enum class VATSValue : std::int32_t
{
    kWeaponIs = 0,
    kWeaponInList = 1,
    kUnused2 = 2,
    kTargetInList = 3,
    kTargetDistance = 4,
    kBodyPartIs = 5,
    kCommandTypeIs = 6,
    kUnused7 = 7,
    kCritical = 8,
    kUnused9 = 9,
    kCriticalEffectInList = 10,
    kFatal = 11,
    kExplodeLimb = 12,
    kDismemberLimb = 13,
    kCrippleLimb = 14,
    kWeaponTypeIs = 15,
    kUnk16 = 16,
    kUnk17 = 17,
    kProjectileTypeIs = 18,
    kDeliveryIs = 19,
    kCastingTypeIs = 20
};

// Tells whether the number asks one of the questions above.
inline bool IsKnownValue(VATSValue a_value)
{
    return static_cast<std::uint32_t>(a_value) <= static_cast<std::uint32_t>(VATSValue::kCastingTypeIs);
}

// Answers one question about the command that the targeting mode is carrying out; false when there is none or the question is unknown.
bool Function32f6c0(TESObjectREFR_32f6c0* a_thisObj, void* a_valueType, void* a_argument, double& a_result);  // compared: 0x32f6c0
