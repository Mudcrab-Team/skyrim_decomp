// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0x44da60 (skyrim_shared/refs/Projectile_44da60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x44dae0 Owner44dae0::Function44dae0
// CI hash: 0x44dae0 ?Function44dae0@Owner44dae0@@QEAAXPEAVBGSSaveGameBuffer@@@Z
#include "Owner44dae0.h"

// Saves the field at offset 0x10 of this object through a_buffer, with the constant arguments 4, 4 and 0.
// Returns void: the CrashLogger prototype shows bool and one parameter, but the listing takes a second argument and computes no result of its own.
void Owner44dae0::Function44dae0(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveDataEndian(&unk10, 4, 4, 0);
}
