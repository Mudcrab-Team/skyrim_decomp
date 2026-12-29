// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess_6e7fc0, Actor_6e7fc0, IVisitProcedures_6e7fc0: GUESS(low) STANDIN; the merged AIProcess and Actor with the functions their headers lack
// IVisitProcedures_6e7fc0, InitActorAnimPose_6e7fc0: STANDIN EXE_RTTI; IVisitProcedures and BGSVisitProceduresInitActorAnimPose of the image; no merged header has the second
// Actor_6e7fc0::StartFlight, FLY_STATE_6e7fc0: GUESS(low) STANDIN; the names that momusdigital/f4_decomp has for an actor
// FLY_STATE_6e7fc0::kCruising: GUESS(low); as in the merged skyrim_shared/actors/Actor_73c5c0.h
// AIProcess_6e7fc0::Function6e7fc0, AIProcess_6e7fc0::Function6eb500, AIProcess_6e7fc0::Function6e7dd0, Actor_6e7fc0::Function673b40, Slot01: GUESS(low)
// a_actor, a_package, a_actorPackage, a_visitor, a_delta, a_arg5, a_arg6, a_state, kProcedure1A, kProcedure27, kMemoryContext73, g_frameTime3275608: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "skyrim/ai/ProcessLists_219e570.h"

// What an actor in the air is doing.
enum class FLY_STATE_6e7fc0 : std::uint32_t
{
    kCruising = 2
};

class Actor_6e7fc0 : public Actor
{
public:
    void StartFlight(FLY_STATE_6e7fc0 a_state);  // callee at 0x6a4530
    bool Function673b40() const;          // callee at 0x673b40; the merged flight procedures ask it too
};

// Is shown the procedures of a package.
class IVisitProcedures_6e7fc0
{
public:
    virtual ~IVisitProcedures_6e7fc0() {}  // 00
    virtual void Slot01() = 0;      // 01
};

// guess: puts the actor into the pose that a procedure starts with.
class InitActorAnimPose_6e7fc0 : public IVisitProcedures_6e7fc0
{
public:
    void Slot01() override;  // 01
};

// The guard with its constructor out of line, as it is called here; the merged Actor.h defines it inside the class.
class BSSpinLockGuard_6e7fc0
{
public:
    // noexcept: as the merged bscore/BSSpinLockGuard_199fa0.h declares this constructor; taking a spin lock only spins and yields, so it cannot throw.
    explicit BSSpinLockGuard_6e7fc0(BSSpinLock& a_lock) noexcept;  // callee at 0x199fa0

    // Gives the lock back.
    ~BSSpinLockGuard_6e7fc0()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;  // 00
};

class AIProcess_6e7fc0 : public AIProcess
{
public:
    static constexpr std::uint32_t          kMemoryContext73 = 0x73;
    static constexpr PACKAGE_PROCEDURE_TYPE kProcedure1A = static_cast<PACKAGE_PROCEDURE_TYPE>(0x1A);
    static constexpr PACKAGE_PROCEDURE_TYPE kProcedure27 = static_cast<PACKAGE_PROCEDURE_TYPE>(0x27);

    void Function6e7fc0(Actor* a_actor);                        // compared: 0x6e7fc0
    bool Function6eb500(Actor* a_actor, TESPackage* a_package);  // callee at 0x6eb500
    void Function6e7dd0(Actor* a_actor, ActorPackage* a_actorPackage, IVisitProcedures_6e7fc0& a_visitor, float a_delta, bool a_arg5, bool a_arg6);  // callee at 0x6e7dd0
};

extern float g_frameTime3275608;  // data at 0x3275608
