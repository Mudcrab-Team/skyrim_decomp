// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; names in merged units of this repository).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bf0000_2_o2.cpp:156 resembles TESObjectREFR::AsActor (found by the origin check; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Actor, ActorState, MagicTarget, ActorValueOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESObjectREFR::GetBoundMin, TESObjectREFR::GetBoundMax, TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetDistance, ActorState::DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatUtilities: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; as in skyrim/ai/combat/CombatController.h
// CombatUtilities::GetAttackDistance: GUESS(low); the name the merged skyrim_shared/actors/Actor_866260.h gives this function
// TESObjectREFR::GetDistanceBetweenBounds: GUESS(low); the name the merged skyrim/ai/combat/CombatController.h gives the callee
// TESObjectREFR::AsActor, g_swimHeightDifference20a6ab8, Slot<number>, unk<offset>, a_*, ActorState::kSwimming: GUESS(low)
// TESForm, FormType, BSHandleRefObject, OBJ_REFR, NiPoint3: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm_2e1810.h"
#include "../refs/BSPointerHandle_194880.h"
#include "../refs/OBJ_REFR_2e1810.h"

class Actor;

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
    virtual NiPoint3 GetBoundMin() const;  // 73
    virtual NiPoint3 GetBoundMax() const;  // 74

    float GetDistance(const TESObjectREFR* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // callee at 0x2f4120
    float GetDistanceBetweenBounds(const TESObjectREFR* a_other) const;  // callee at 0x8669a0, how much of a distance the two bodies take up

    // The reference as an actor, if it is one.
    const Actor* AsActor() const;

    std::uint64_t unk30[2];  // 30
    OBJ_REFR      data;      // 40
    std::uint64_t unk60[8];  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: only the destructor of its virtual functions is declared.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: only the destructor of its virtual functions is declared.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// How an actor moves, stands and lives, packed into two words.
class ActorState
{
public:
    enum MoveMode : std::uint16_t
    {
        kSwimming = 1 << 10
    };

    virtual ~ActorState();  // 00

    bool DoGetMoveModeBits(std::uint16_t a_bits) const;  // callee at 0x6e1530

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// A person or creature.
class Actor :
    public TESObjectREFR,    // 00
    public MagicTarget,      // A0
    public ActorValueOwner,  // B8
    public ActorState        // C0
{
};

inline const Actor* TESObjectREFR::AsActor() const
{
    return formType == FormType::ActorCharacter ? static_cast<const Actor*>(this) : nullptr;
}

// Questions about the reach and distance of fighting actors.
class CombatUtilities
{
public:
    static float GetAttackDistance(const TESObjectREFR* a_attacker, const TESObjectREFR* a_target, bool a_striking, const TESObjectREFR* a_mount);  // compared: 0x866600
};

extern const float g_swimHeightDifference20a6ab8;  // data at 0x20a6ab8
