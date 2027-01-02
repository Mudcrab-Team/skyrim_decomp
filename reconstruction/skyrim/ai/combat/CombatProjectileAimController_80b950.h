// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: declarations only; the base class with its getters comes from the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatProjectileAimController, CombatProjectileAimController::Update, UpdateAimSolution, IsAimReady: CRASHLOGGER_PDB(59818@2026.10.24)
// FLAGS, ACTIVE, FIRING, CONTINUOUS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_3_f5_mbsuntypedpointerhandle-nipoint3copy-nipoint3.cpp:267 (the flags; names only)
// fCombatAimProjectileUpdateTime: OBSERVED; the setting's own name in the image
// TestFlag, kNoPriority, a_target: GUESS(low)
// Actor, AITimer, CombatActorLock, CombatActorRef, CombatAimController, CombatController, GameSettingCollection, PRIORITY, SettingT: from the included header, labelled there
#pragma once

#include "CombatMeleeAimController_80b050.h"

extern SettingT<GameSettingCollection> fCombatAimProjectileUpdateTime;  // data at 0x20a3158

// Aims a projectile at the target of the combat. Partial view: the members after those of the base are left out.
class CombatProjectileAimController : public CombatAimController
{
public:
    // The places of the flags in the word of the base.
    enum FLAGS : std::uint32_t
    {
        ACTIVE = 0,
        FIRING = 6,
        CONTINUOUS = 10
    };

    // What a controller that is not ready to aim asks for.
    static constexpr PRIORITY kNoPriority = static_cast<PRIORITY>(0);

    void Update() override;  // 08, compared: 0x80b950

    void UpdateAimSolution(Actor* a_target);  // callee at 0x80c980
    // By its name a member of the base; declared here because the included view of the base leaves it out.
    bool IsAimReady();                        // callee at 0x80a310

    bool TestFlag(FLAGS a_flag) const { return ((flags >> a_flag) & 1) != 0; }
};
