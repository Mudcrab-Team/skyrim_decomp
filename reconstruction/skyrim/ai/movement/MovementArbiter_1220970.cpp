// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the class name is a type name of the CrashLogger PDB
// SPDX-License-Identifier: CC0-1.0
// 0x1220970 MovementArbiter::Function1220970
// CI hash: 0x1220970 ?Function1220970@MovementArbiter@@SAXEAEBVBSFixedString@@@Z
// Adapted bodies: none
#include "MovementArbiter_1220970.h"

// Enters the name under its key in the shared name table.
void MovementArbiter::Function1220970(std::uint8_t a_key, const BSFixedString& a_name)
{
    GetNameTable1220d00()->names.Insert(a_key, a_name, NameMap1220970::ReplaceValue());
}
