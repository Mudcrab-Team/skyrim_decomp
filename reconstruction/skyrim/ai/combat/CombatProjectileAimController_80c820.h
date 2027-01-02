// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; names of the public and of the other Fallout 4 sibling; merged units of this project; the pinned image listing).
// Code origin: CombatActorRef, CombatActorLock and the two getters for the attacker follow merged headers, named below; the other declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included NiAVObject_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: CombatActorLock::CombatActorLock and CombatController::GetAttackerRef from the merged skyrim/ai/combat/CombatActorRef.h; CombatAimController::GetAttackerRef from the merged skyrim/ai/combat/CombatMeleeAimController_80b050.h (both MIT)
// RULE-EXCEPTION: R1, partial views of CombatController, CombatAimController, TESObjectREFR and Actor and the actor lock; the merged combat headers that have them bring a scene object without names or none at all, and a reference without the function that gives its scene object.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408a0000_0_o2.cpp:373 (AITimer, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140890000_e_f4.cpp:1298 (AITimer, names only)
// CombatObject, CombatAimController, CombatProjectileAimController, TESObjectREFR, Actor: STANDIN EXE_RTTI; partial views
// CombatController, attackerHandle, handleCount, cachedAttacker: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged CombatActorRef.h
// Get3D2, GetObjectType, SaveGame, LoadGame, AITimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// magicCaster, combatController, target, priority, currentPriority, flags, updateTimer: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged CombatMeleeAimController_80b050.h
// CombatActorRef, CombatActorLock, handle, actor, hold, aimLocation, GetAttackerRef: GUESS(low); the names of those merged headers
// QEmptyString_17eed0: GUESS(low); the name of the merged bsaudio/BSAudioManager_ccd400.h
// fireNode, fireNodeName: GUESS(low)
// startTime, duration: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged CombatMeleeAimController_80b050.h
// IsEmpty, ActorHandle, unk*, Slot*, every parameter: GUESS(low)
// BSFixedString, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, NiAVObject, NiPoint3, NiPointer, NiRefObject, TESForm: from the included headers, labelled there
// FinishLoadGame: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../../skyrim_shared/forms/TESForm_2e1810.h"
#include "../../../skyrim_shared/refs/BSPointerHandle_194880.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class MagicCaster;

const BSFixedString& QEmptyString_17eed0();  // callee at 0x17eed0; the shared empty string

// Tells whether a name is the shared empty string.
inline bool IsEmpty(const BSFixedString& a_name) { return a_name.value == QEmptyString_17eed0().value; }

// A placed object. Partial view: the slots and the members after the last one used are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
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
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
};

// A character. Partial view: only its first base.
class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;

// An actor named either by handle or, when the combat controller caches its actors, by pointer.
struct CombatActorRef
{
    CombatActorRef(std::uint32_t a_handle, Actor* a_actor) : handle(a_handle), actor(a_actor) {}

    ActorHandle handle;  // 00
    Actor*      actor;   // 08
};
static_assert(offsetof(CombatActorRef, actor) == 0x08, "CombatActorRef::actor offset");

// Holds the actor a CombatActorRef names for as long as the lock lives.
struct CombatActorLock
{
    explicit CombatActorLock(const CombatActorRef& a_ref)
    {
        if (a_ref.handle.handle) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(a_ref.handle, hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

// The combat of one actor. Partial view: what stands between and after the members used here is left open.
class CombatController
{
public:
    std::uint64_t unk00[5];        // 00
    ActorHandle   attackerHandle;  // 28
    ActorHandle   targetHandle;    // 2C
    std::uint64_t unk30[19];       // 30
    std::uint32_t handleCount;     // C8
    Actor*        cachedAttacker;  // D0
    Actor*        cachedTarget;    // D8
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(offsetof(CombatController, cachedAttacker) == 0xD0, "CombatController::cachedAttacker offset");

// A part of a combat that is saved with it.
class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() const;             // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer) const;  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);        // 04
};

// A time span on the clock of the AI.
struct AITimer
{
    float startTime;  // 00
    float duration;   // 04
};

// Aims an actor at the target of its combat.
class CombatAimController : public CombatObject
{
public:
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09();
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buffer);  // 0A, at 0x80ab70; does nothing

    // The attacker, or nobody while the controller belongs to no combat. The cached pointer is used while the
    // combat counts its users, the handle otherwise.
    CombatActorRef GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (combatController) {
            if (combatController->handleCount) {
                actor = combatController->cachedAttacker;
                handle = 0;
            } else {
                handle = combatController->attackerHandle.handle;
                actor = nullptr;
            }
        } else {
            handle = 0;
            actor = nullptr;
        }
        return CombatActorRef(handle, actor);
    }

    MagicCaster*      magicCaster;       // 10
    NiPoint3          aimLocation;       // 18
    CombatController* combatController;  // 28
    ActorHandle       target;            // 30
    std::uint32_t     priority;          // 34
    std::uint32_t     currentPriority;   // 38
    std::uint32_t     flags;             // 3C
    AITimer           updateTimer;       // 40
};
static_assert(offsetof(CombatAimController, combatController) == 0x28, "CombatAimController::combatController offset");
static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController size");

// Aims a projectile. Partial view: the numbers of the aim are left open.
class CombatProjectileAimController : public CombatAimController
{
public:
    void FinishLoadGame(BGSLoadGameBuffer* a_buffer) override;  // 0A, compared: 0x80c820; the caller hands every aim controller the buffer

    std::uint64_t         unk48[12];     // 48
    NiPointer<NiAVObject> fireNode;      // A8
    std::uint64_t         unkB0[3];      // B0
    BSFixedString         fireNodeName;  // C8
};
static_assert(offsetof(CombatProjectileAimController, fireNode) == 0xA8, "CombatProjectileAimController::fireNode offset");
static_assert(offsetof(CombatProjectileAimController, fireNodeName) == 0xC8, "CombatProjectileAimController::fireNodeName offset");
static_assert(sizeof(CombatProjectileAimController) == 0xD0, "CombatProjectileAimController size");
