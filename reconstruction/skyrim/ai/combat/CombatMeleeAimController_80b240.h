// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the actor lock follows the merged header CombatActorRef.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMeleeAimController, CombatAimController: EXE_RTTI
// mcaster, P, field_24, combat_control, target: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger layout of the aim controller
// TESForm, TESObjectREFR, Actor, NiPoint3, OBJ_REFR, data, location, ActorHandle, CombatController, attackerHandle, targetHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); handleCount, cachedAttacker, cachedTarget and the lock types keep the names of CombatActorRef.h, whose TESObjectREFR does not declare the location this function reads
// Slot05, Slot06, GetTargetRef, GetAttackerRef, CombatActorRef, CombatActorLock, hold, actor, unk00, unk08, unk2C, unk30, a_from, a_to, a_ref: GUESS(low)
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there; CombatObject: from CombatObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "CombatObject.h"

class MagicCaster;

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct OBJ_REFR
{
    std::uint8_t unk00[0x14];  // 00
    NiPoint3     location;     // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;

// An actor named either by handle or, when the combat controller caches its actors, by pointer.
struct CombatActorRef
{
    std::uint32_t handle;  // 00
    Actor*        actor;   // 08
};
static_assert(offsetof(CombatActorRef, actor) == 0x08, "CombatActorRef::actor offset");

// Holds the actor a CombatActorRef names for as long as the lock lives.
struct CombatActorLock
{
    explicit CombatActorLock(const CombatActorRef& a_ref)
    {
        if (a_ref.handle) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(reinterpret_cast<const ActorHandle&>(a_ref.handle), hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

class CombatController
{
public:
    // The cached pointers are used while handleCount is non-zero, the handles otherwise.
    std::uint8_t  unk00[0x28];     // 00
    ActorHandle   attackerHandle;  // 28
    ActorHandle   targetHandle;    // 2C
    std::uint8_t  unk30[0x98];     // 30
    std::uint32_t handleCount;     // C8
    Actor*        cachedAttacker;  // D0
    Actor*        cachedTarget;    // D8
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");
static_assert(offsetof(CombatController, targetHandle) == 0x2C, "CombatController::targetHandle offset");
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(offsetof(CombatController, cachedAttacker) == 0xD0, "CombatController::cachedAttacker offset");
static_assert(offsetof(CombatController, cachedTarget) == 0xD8, "CombatController::cachedTarget offset");

class CombatAimController : public CombatObject
{
public:
    // Tells whether the way from one point to another is clear.
    virtual bool Slot05(const NiPoint3& a_from, const NiPoint3& a_to);  // 05
    // Tells whether the way from a point to the target is clear.
    virtual bool Slot06(const NiPoint3& a_from);  // 06

    // The actor that attacks; nothing without a combat controller.
    CombatActorRef GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (combat_control) {
            if (combat_control->handleCount) {
                actor = combat_control->cachedAttacker;
                handle = 0;
            } else {
                handle = combat_control->attackerHandle.handle;
                actor = nullptr;
            }
        } else {
            actor = nullptr;
            handle = 0;
        }
        CombatActorRef ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    // The aim controller's own target, or the combat controller's when it has none.
    CombatActorRef GetTargetRef() const
    {
        std::uint32_t handle = target.handle;
        Actor*        actor;
        if (handle) {
            actor = nullptr;
        } else if (combat_control) {
            if (combat_control->handleCount) {
                actor = combat_control->cachedTarget;
                handle = 0;
            } else {
                handle = combat_control->targetHandle.handle;
                actor = nullptr;
            }
        } else {
            handle = 0;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    MagicCaster*      mcaster;         // 10
    NiPoint3          P;               // 18
    std::uint32_t     field_24;        // 24
    CombatController* combat_control;  // 28
    ActorHandle       target;          // 30
};
static_assert(offsetof(CombatAimController, combat_control) == 0x28, "CombatAimController::combat_control offset");
static_assert(offsetof(CombatAimController, target) == 0x30, "CombatAimController::target offset");

class CombatMeleeAimController : public CombatAimController
{
public:
    bool Slot05(const NiPoint3& a_from, const NiPoint3& a_to) override;  // compared: 0x80b330
    bool Slot06(const NiPoint3& a_from) override;                        // compared: 0x80b240
};
