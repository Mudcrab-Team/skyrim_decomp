// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; names in merged units of this repository).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations behind names of the merged Actor_688e40.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: GetPhantom follows GetRigidBody of the merged skyrim_shared/refs/FlameProjectile_802310.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_2_f4.cpp:150 resembles ToActor (found by the origin check; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Actor, Projectile, Projectile::shooter, hkpPhantom, hkpPhantom::userData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// kTransparentWall, kTransparentSmallAnim, kCharController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values of COL_LAYER
// Actor::IsGhost: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6abb90: GUESS(low); as in the merged skyrim_shared/actors/Actor_688e40.h
// Projectile::CheckImpactTarget, a_projectile, a_base: GUESS(low); as in the merged skyrim_shared/refs/BeamProjectile_7e0460.h
// GetPhantom, ToActor, kPhantomOwner, kLayerMask, ObjectRefHandle, ObjectRefPtr, a_reference, a_other, unk<offset>: GUESS(low)
// BGSProjectile, CollidesWithSmallTransparentLayer, hkpCollidable, TESForm, FormType, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the included headers, labelled there
// a_ref, a_collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkpCdBody_b3fce0.h"
#include "../forms/TESForm_2e1810.h"
#include "BGSProjectile_266140.h"
#include "BSPointerHandle_194880.h"

// The low bits of the collision filter give the layer.
constexpr std::uint32_t kLayerMask = 0x7F;

// Three of the collision layers.
constexpr std::uint32_t kTransparentWall = 26;
constexpr std::uint32_t kTransparentSmallAnim = 28;
constexpr std::uint32_t kCharController = 30;

// The kind of the owner of a collidable that belongs to a phantom.
constexpr std::int8_t kPhantomOwner = 2;

// A volume that only reports what it touches.
class hkpPhantom
{
public:
    std::uint64_t unk00[3];  // 00
    void*         userData;  // 18
};
static_assert(offsetof(hkpPhantom, userData) == 0x18, "hkpPhantom::userData offset");

// The phantom a collidable belongs to, or null when it belongs to something else.
inline const hkpPhantom* GetPhantom(const hkpCollidable* a_collidable)
{
    return a_collidable->type == kPhantomOwner ?
               reinterpret_cast<const hkpPhantom*>(reinterpret_cast<const char*>(a_collidable) + a_collidable->ownerOffset) :
               nullptr;
}

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t unk30[13];  // 30
    std::uint64_t unk98;  // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    bool IsGhost() const;                            // callee at 0x6756b0
    bool Function6abb90(const Actor* a_other) const;  // callee at 0x6abb90
};

// The reference as an actor, or null when it is something else.
inline Actor* ToActor(TESObjectREFR* a_reference)
{
    return a_reference->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_reference) : nullptr;
}

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class Projectile : public TESObjectREFR
{
public:
    static bool CheckImpactTarget(TESObjectREFR* a_ref, const hkpCollidable* a_collidable, const Projectile* a_projectile, const BGSProjectile* a_base);  // compared: 0x8002d0

    std::uint64_t   unkA0[17];  // 0A0
    ObjectRefHandle shooter;    // 128
};
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
