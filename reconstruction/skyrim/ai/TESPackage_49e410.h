// Source exposure: mixed (Fallout 4 sibling decompilation; a New Vegas sibling name; community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: partial views written for this unit from the cited sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_o2.cpp:601
// TESBoundObject, TESObjectREFR, TESObjectREFR::GetBoundMax, data, extraList, Actor, ExtraDataList, packData, packType, packTarg, kContainer, kStatic, procedureType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor::GetCurrentTarget, ExtraDataList::GetPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage, TESPackage::GetPackageRadiusActorToRefTarget, IsFurniture, GetEyeLevel, PackageTarget, GetTargValue, apMobileObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function2eeba0, AsActor, kPackageType1c, kProcedure18, kFurnitureRadius, kMarkerRadius, g_defaultRadius20a0280, g_markerBase31df270, g_markerBase31df268, unk*, Slot*, kActivator, kStaticCollection: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::GetUnarmedReach: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm_2e1810.h"
#include "../../skyrim_shared/refs/OBJ_REFR_2e1810.h"
#include "BSPointerHandleManagerInterface.h"

class TESPackage;

constexpr FormType kActivator = static_cast<FormType>(0x18);
constexpr FormType kContainer = static_cast<FormType>(0x1C);
constexpr FormType kStatic = static_cast<FormType>(0x22);
constexpr FormType kStaticCollection = static_cast<FormType>(0x23);

// What a placed object is an instance of. Partial view.
class TESBoundObject : public TESForm
{
};

class ExtraDataList
{
public:
    TESPackage* GetPackage() const;  // callee at 0x164cc0

    std::uint64_t unk00[6];  // 00
};

// A placed object. Virtual functions that are not needed here are numbered.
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
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual NiPoint3 GetBoundMax() const;  // 74

    bool  IsFurniture() const;     // callee at 0x2ffa40
    float Function2eeba0() const;  // callee at 0x2eeba0

    // This object when it is an actor, otherwise nothing.
    Actor* AsActor();

    std::uint64_t unk30[2];   // 30
    OBJ_REFR      data;       // 40
    std::uint64_t unk60[2];   // 60
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    ObjectRefHandle GetCurrentTarget() const;  // callee at 0x67f470
    float           GetUnarmedReach() const;          // callee at 0x6874a0
    float           GetEyeLevel() const;       // callee at 0x687450
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// What a package is aimed at.
class PackageTarget
{
public:
    std::int32_t GetTargValue() const;  // callee at 0x4a5ba0
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 00
    std::uint8_t  packType;   // 04
    std::uint8_t  unk05[7];   // 05
};

class TESPackage : public TESForm
{
public:
    static constexpr std::uint8_t kPackageType1c = 0x1C;
    static constexpr std::int32_t kProcedure18 = 0x18;
    static constexpr std::int32_t kFurnitureRadius = 10;
    static constexpr std::int32_t kMarkerRadius = 20;

    float GetPackageRadiusActorToRefTarget(Actor* apMobileObject, bool);  // compared: 0x49e410

    PACKAGE_DATA   packData;       // 20
    std::uint8_t   unk2C[0x14];    // 2C
    PackageTarget* packTarg;       // 40
    std::uint8_t   unk48[0x90];    // 48
    std::int32_t   procedureType;  // D8
};
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

extern TESBoundObject* g_markerBase31df270;     // data at 0x31df270
extern TESBoundObject* g_markerBase31df268;     // data at 0x31df268
extern float           g_defaultRadius20a0280;  // data at 0x20a0280
