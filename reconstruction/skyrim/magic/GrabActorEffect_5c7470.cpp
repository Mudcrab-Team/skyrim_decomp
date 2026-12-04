// Source exposure: mixed (pinned image listing; CrashLogger PDB names; cited public declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c7470 GrabActorEffect::Func8_140549920
// CI hash: 0x5c7470 ?Func8_140549920@GrabActorEffect@@QEAAX_K@Z
// Adapted bodies: none
#include "GrabActorEffect_5c7470.h"

// Dispels this effect with force set, then passes the argument on to the unnamed callee.
// The owner is GrabActorEffect as the CrashLogger name says: the call is ActiveEffect::Dispel on this.
void GrabActorEffect::Func8_140549920(std::uint64_t a_arg)
{
    Dispel(true);
    return UnnamedCallee_5bb9d0(this, a_arg);
}
