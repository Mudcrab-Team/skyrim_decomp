// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x3fe6b0 (unmapped/support/Obj3fe6b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c8210 Obj10c8210::dtor
// CI hash: 0x10c8210 ??_GObj10c8210@@UEAAPEAXI@Z
#include "Obj10c8210.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Obj10c8210::Obj10c8210()
{
}

// Destroys Obj10c8210; the PDB name and prototype void(hkpWorldExtension*) disagree with
// the observed scalar deleting destructor freeing through the TLS memory router.
Obj10c8210::~Obj10c8210()
{
}
