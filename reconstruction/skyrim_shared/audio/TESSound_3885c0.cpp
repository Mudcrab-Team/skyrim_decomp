// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3885c0 TESSound::ctor
// CI hash: 0x3885c0 ??0TESSound@@QEAA@XZ
// Adapted bodies: none
#include "TESSound_3885c0.h"

// Constructs a sound form: runs the base constructor, sets the form type byte to 0x0F and
// clears the pointer-sized member at offset 0x30. Owner is TESSound, as the CrashLogger name
// says; the base-constructor callee is TESBoundAnimObject's.
TESSound::TESSound() : TESBoundAnimObject()
{
    formType = static_cast<FormType>(0x0F);
    unk30 = nullptr;
}
