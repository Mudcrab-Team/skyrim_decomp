// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c4720 CommandEffect::Constructor
// CI hash: 0x5c4720 ??0CommandEffect@@QEAA@XZ
// Adapted bodies: none
#include "CommandEffect_5c4720.h"

// The CrashLogger name CommandEffect::Constructor is this constructor. It runs the ActiveEffect base
// constructor and leaves the commanded actor handle at offset 0x90 to its default constructor, which
// sets it to zero. The CrashLogger prototype says void; a constructor returns this, which is why no void is written here.
CommandEffect::CommandEffect() : ActiveEffect()
{
}
