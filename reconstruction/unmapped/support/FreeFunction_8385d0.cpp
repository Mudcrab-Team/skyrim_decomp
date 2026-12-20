// Source exposure: mixed (the pinned image listing; community declarations and a CrashLogger PDB name through reconstruction/skyrim_shared/magic/Effect_1488a0.h).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8385d0 Function8385d0
// CI hash: 0x8385d0 ?Function8385d0@@YAMPEAXPEBUEffect@@@Z
// Adapted bodies: none
#include "FreeFunction_8385d0.h"

// guess: ignores its first argument and returns the magnitude of the effect in its second argument.
float Function8385d0(void* a_context, const Effect* a_object)
{
    return a_object->GetMagnitude();
}
