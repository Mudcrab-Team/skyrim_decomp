// Source exposure: mixed (pinned image listing; CrashLogger PDB names; cited public declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GrabActorEffect, GrabActorEffect::Func8_140549920, ActiveEffect::Dispel: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect, ValueModifierEffect, ActiveEffect::Dispel, GrabActorEffect base chain: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UnnamedCallee_5bb9d0, a_arg: GUESS(low)
#pragma once

#include <cstdint>

class GrabActorEffect;

// Tail callee at 0x5bb9d0 has no name yet; its first argument is the effect object.
void UnnamedCallee_5bb9d0(GrabActorEffect* a_self, std::uint64_t a_arg);

class ActiveEffect
{
public:
    void Dispel(bool a_force);
};

class ValueModifierEffect : public ActiveEffect
{
};

class GrabActorEffect : public ValueModifierEffect
{
public:
    void Func8_140549920(std::uint64_t a_arg);
};
