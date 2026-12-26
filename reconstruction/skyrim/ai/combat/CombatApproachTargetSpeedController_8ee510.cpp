// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x8ee510 CombatApproachTargetSpeedController::LoadGame
// CI hash: 0x8ee510 ?LoadGame@CombatApproachTargetSpeedController@@QEAAXPEAVBGSLoadGameBuffer@@@Z
#include "CombatApproachTargetSpeedController_8ee510.h"

// Restores the controller from a save: the base part, the target actor, five plain values and the timer.
void CombatApproachTargetSpeedController::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    Function854f90(a_buffer);
    unk10 = a_buffer->LoadActor();
    a_buffer->LoadValue(unk14);
    a_buffer->LoadValue(unk18);
    a_buffer->LoadValue(unk1C);
    a_buffer->LoadValue(unk2C);
    a_buffer->LoadValue(unk20);
    unk24.LoadGame(a_buffer);
}
