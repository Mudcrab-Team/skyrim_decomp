// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMeleeAimController, CombatMeleeAimController::Slot05, CombatActorLock, Actor, NiPoint3: from CombatMeleeAimController_80b240.h, labelled there
// Function869a20, kCheckDistance80b330, a_actor, a_from, a_to, a_distance: GUESS(low)
#pragma once

#include "CombatMeleeAimController_80b240.h"

// guess: a negative distance stands for no limit.
constexpr float kCheckDistance80b330 = -1.0f;

// Tells whether an actor could go from one point to another. Callee at 0x869a20, declared only.
bool Function869a20(Actor* a_actor, const NiPoint3& a_from, NiPoint3 a_to, float a_distance);
