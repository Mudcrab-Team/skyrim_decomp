// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8b4dd0 CombatBehaviorContextMagic::Function8b4dd0
// CI hash: 0x8b4dd0 ?Function8b4dd0@CombatBehaviorContextMagic@@QEAA_NXZ
// Adapted bodies: none
#include "CombatBehaviorContextMagic_8b4dd0.h"

// Whether the attacker can pay for the spell. Guess: this is CheckCost itself, where the original calls it instead of expanding it in place.
bool CombatBehaviorContextMagic::Function8b4dd0()
{
    return CheckCost();
}
