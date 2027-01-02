// Source exposure: mixed (the pinned image listing; through CombatActorRef.h, CommonLibSSE-NG declarations and CrashLogger PDB names; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; through CombatBehaviorController.h, CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing on the merged combat headers; the ranged fire step follows CombatBehaviorContextRanged::Function55dba0 in skyrim/ai/combat/CombatBehaviorContextRanged_55dba0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from skyrim/ai/combat/CombatBehaviorThread.h, labelled there
// CombatController, CombatActorLock, CombatState, Actor, Actor::actorState1: from skyrim/ai/combat/CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from generated/crashlogger_pdb/types/CombatBehaviorController.h
// AITimer_55e200, CombatProjectileAimController_55e200, CombatBehaviorContextRanged_55e200, CombatManager_55e200, RangedAttackState_55e200: GUESS(low) STANDIN
// g_currentAITime_55e200, g_maxHoldTime_55e200, g_aimTolerance_55e200, g_combatManager_55e200, PlayCombatAnimation_55e200, ComputeHoldTime_55e200, GetCombatController_55e200, Function55e200: GUESS(low)
// kAttackStateShift_55e200, kAttackStateNone_55e200, kAttackStateBowDrawn_55e200, kAttackStateBowReleased_55e200, kRetryDelay_55e200, kDialogueType_55e200, kDialogueSubtype_55e200: GUESS(low)
// Start, IsRunning, IsElapsed, IsWithinAimRadius, UpdateAim, CheckAim, PrepareRelease, CancelRelease, ReleaseShot, StartDialogue, GetContext, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low)
// aiTimer, timer, startTime, waitTimer, aimController, hasLineOfSight, unk00, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "../../skyrim/ai/combat/CombatActorRef.h"
#include "../../skyrim/ai/combat/CombatBehaviorThread.h"

class CombatState
{
public:
    std::uint8_t unk00[0x07];     // 00
    bool         hasLineOfSight;  // 07
};
static_assert(offsetof(CombatState, hasLineOfSight) == 0x07, "CombatState::hasLineOfSight offset");

extern float g_currentAITime_55e200;  // data at 0x324430c
extern float g_maxHoldTime_55e200;    // data at 0x20a1bd0
extern float g_aimTolerance_55e200;   // data at 0x20a1be8

struct AITimer_55e200
{
    void Start(float a_duration)
    {
        aiTimer = g_currentAITime_55e200;
        timer = a_duration;
    }

    bool IsRunning() const { return timer != 0.0f; }

    bool IsElapsed() const { return g_currentAITime_55e200 - aiTimer > timer; }

    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer_55e200) == 0x08, "AITimer_55e200 size");

bool  PlayCombatAnimation_55e200(Actor* a_actor, std::int32_t a_animation);  // callee at 0x80e4c0
float ComputeHoldTime_55e200(Actor* a_attacker, Actor* a_target);            // callee at 0x8f3410

class CombatProjectileAimController_55e200
{
public:
    virtual ~CombatProjectileAimController_55e200();  // 00
    virtual void Slot01();                            // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual void Slot04();                            // 04
    virtual void Slot05();                            // 05
    virtual void Slot06();                            // 06
    virtual bool CheckAim(float a_tolerance);         // 07 (+0x38)

    bool IsWithinAimRadius() const;  // callee at 0x80ba70
    void UpdateAim();                // callee at 0x80c230
};

class CombatBehaviorContextRanged_55e200
{
public:
    void PrepareRelease();  // callee at 0x55d960
    void CancelRelease();   // callee at 0x55dc90

    // Without an aim controller there is no radius to keep to.
    bool IsWithinAimRadius() const
    {
        if (!aimController) {
            return true;
        }
        return aimController->IsWithinAimRadius();
    }

    // Without an aim controller every aim is good enough.
    bool CheckAim() const
    {
        if (!aimController) {
            return true;
        }
        // Keeps a reference to the target alive across the aim check.
        const CombatActorLock target(g_currentThread_tls_0x6a0->controller->combatController->GetTargetRef());
        return aimController->CheckAim(g_aimTolerance_55e200);
    }

    bool ReleaseShot() const
    {
        const CombatActorLock attacker(g_currentThread_tls_0x6a0->controller->combatController->GetAttackerRef());
        const bool            played = PlayCombatAnimation_55e200(attacker.actor, 6);
        if (played && aimController) {
            aimController->UpdateAim();
        }
        return played;
    }

    CombatProjectileAimController_55e200* aimController;  // 00
};
static_assert(sizeof(CombatBehaviorContextRanged_55e200) == 0x08, "CombatBehaviorContextRanged_55e200 size");

class CombatManager_55e200
{
public:
    void StartDialogue(CombatController* a_controller, std::uint32_t a_type,
        std::uint32_t a_subtype, bool a_flag);  // callee at 0x816f90
};

extern CombatManager_55e200* g_combatManager_55e200;  // data at 0x32543f0

struct RangedAttackState_55e200
{
    // noinline: target calls this instantiation out of line at 0x55f610 (bound by compare)
    __declspec(noinline) CombatBehaviorContextRanged_55e200* GetContext() const
    {
        return g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextRanged_55e200>();
    }

    AITimer_55e200 waitTimer;  // 00
    float          startTime;  // 08
};
static_assert(offsetof(RangedAttackState_55e200, startTime) == 0x08, "RangedAttackState_55e200::startTime offset");
static_assert(sizeof(RangedAttackState_55e200) == 0x0C, "RangedAttackState_55e200 size");

// Updates a ranged combat attack wait and release state.
void Function55e200(RangedAttackState_55e200* a_self);  // compared: 0x55e200
