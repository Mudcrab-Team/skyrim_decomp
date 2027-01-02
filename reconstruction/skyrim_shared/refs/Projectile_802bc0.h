// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::GetFlyState from the merged skyrim_shared/actors/Actor_73c5c0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fd6c90.cpp:129
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_b_f4.cpp:106 resembles Actor::GetFlyState (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_2_f4.cpp:150 resembles ToActor (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_c_f2.cpp:314 resembles Projectile::TestFlag (found by the origin check; nothing was adapted from it; CC0-1.0)
// Actor, TESObjectREFR, TESObjectCELL, TESFaction, BGSProjectile, BGSProjectileData, Projectile, ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESObjectREFR::IsChild, GetOwner, parentCell, Actor::actorState1, GetFlyState, FLY_STATE, TESObjectCELL::IsInteriorCell, cellFlags, BGSProjectile::data, explosionProximity, Projectile::shooter, explosionTimer, Projectile::flags, highActorHandles, ENTRY_POINT, kCalculateMineExplodeChance, HandleEntryPoint, a_entryPoint, a_perkOwner, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsGhost: CRASHLOGGER_PDB(59818@2026.10.24)
// Projectile::CheckExplosionProximity, Projectile::TestFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Projectile::GetMineReactsToTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/refs/Projectile_7fce30.h
// fMineExteriorRadiusMult, fMinesDelayMin: OBSERVED; the settings' own names in the image
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSRandom, GetNumber_ce44e0, GetRandomGenerator_1ea850, g_player3230778: GUESS(low); the names merged units give these addresses
// BSRandom::Next, a_limit, g_processLists219e570, Projectile::SetFlag, kProximityFailed, kFactionForm, ToActor, a_reference, a_projectile, a_value, a_bit, Slot<number>, unk<offset>, a_shooterActor, a_ownerFaction: GUESS(low)
// TESForm, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, NiPoint3, BSTArray, Setting: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_301750.h"
#include "../../bsmain/Setting_86b5d0.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../forms/TESForm_2e1810.h"
#include "BSPointerHandle_17ed00.h"

class Actor;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using ActorHandle = BSPointerHandle<Actor>;
using ActorPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// The kind of a faction's form.
constexpr FormType kFactionForm = static_cast<FormType>(11);

class TESFaction : public TESForm
{
};

class TESObjectCELL : public TESForm
{
public:
    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    std::uint64_t unk20[4];   // 20
    std::uint16_t cellFlags;  // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

struct BGSProjectileData
{
    std::uint32_t unk00[9];            // 00
    float         explosionProximity;  // 24
};

class BGSProjectile : public TESForm
{
public:
    std::uint64_t     unk20[12];  // 20
    BGSProjectileData data;       // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

// A placed object.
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
    virtual bool IsChild() const;  // 5E

    TESForm* GetOwner() const;  // callee at 0x300440

    std::uint64_t  unk30[2];         // 30
    TESForm*       objectReference;  // 40
    NiPoint3       angle;            // 48
    NiPoint3       location;         // 54
    TESObjectCELL* parentCell;       // 60
    std::uint64_t  unk68[6];         // 68
    std::uint64_t unk98;  // 98
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The stages of flight that are used here.
enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kPerching = 5
};

class Actor : public TESObjectREFR
{
public:
    bool IsGhost() const;  // callee at 0x6756b0

    FLY_STATE GetFlyState() const { return static_cast<FLY_STATE>((actorState1 >> 18) & 7); }

    std::uint64_t unkA0[5];     // A0
    std::uint32_t actorState1;  // C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

// The player. Partial view: nothing beyond the actor is used.
class PlayerCharacter : public Actor
{
};

// The reference as an actor, or null when it is something else.
inline Actor* ToActor(TESObjectREFR* a_reference)
{
    return a_reference->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_reference) : nullptr;
}

// The actors the game keeps running, sorted by how closely it follows them.
class ProcessLists
{
public:
    std::uint64_t         unk00[6];          // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");

class BSRandom
{
public:
    // A random number below the limit.
    std::uint32_t Next(std::uint32_t a_limit) { return GetNumber_ce44e0(a_limit); }

    std::uint32_t GetNumber_ce44e0(std::uint32_t a_limit);  // callee at 0xce44e0
};

// The place in the rules where perks change a value; only the one that is used here.
enum class ENTRY_POINT : std::uint32_t
{
    kCalculateMineExplodeChance = 3
};

class Projectile : public TESObjectREFR
{
public:
    // The bit that tells that the player got past the mine.
    static constexpr std::uint32_t kProximityFailed = 14;

    bool CheckExplosionProximity();                                                                       // compared: 0x802bc0
    bool GetMineReactsToTarget(Actor* a_target, Actor* a_shooterActor, TESFaction* a_ownerFaction);  // callee at 0x7fce30

    bool TestFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }
    void SetFlag(std::uint32_t a_bit) { flags |= 1 << a_bit; }

    std::uint64_t   unkA0[17];       // 0A0
    ObjectRefHandle shooter;         // 128
    std::uint32_t   unk12C[31];      // 12C
    float           explosionTimer;  // 1A8
    std::uint32_t   unk1AC[10];      // 1AC
    std::uint32_t   flags;           // 1D4
};
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
static_assert(offsetof(Projectile, explosionTimer) == 0x1A8, "Projectile::explosionTimer offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");

extern PlayerCharacter*                g_player3230778;          // data at 0x3230778, the player
extern ProcessLists*                   g_processLists219e570;    // data at 0x219e570
extern SettingT<GameSettingCollection> fMineExteriorRadiusMult;  // data at 0x20a64a8
extern SettingT<GameSettingCollection> fMinesDelayMin;           // data at 0x20a65b0

// The game's source of random numbers.
BSRandom* GetRandomGenerator_1ea850();  // callee at 0x1ea850

// Lets the perks of an actor change a value.
void HandleEntryPoint(ENTRY_POINT a_entryPoint, Actor* a_perkOwner, TESForm* a_projectile, float* a_value);  // callee at 0x38cff0
