// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x890d50 CombatPathingRequest890d50::CopyTo
// CI hash: 0x890d50 ?CopyTo@CombatPathingRequest890d50@@QEAAXPEAVCombatPathingRequest@@@Z
// Adapted bodies: none.
#include "CombatPathingRequest_890d50.h"

// Copies the base and the goal's own fields to another request of this kind.
void CombatPathingRequest890d50::CopyTo(CombatPathingRequest* a_dest)
{
    Function8e4ee0(a_dest);
    CombatPathingRequest890d50* dest = static_cast<CombatPathingRequest890d50*>(a_dest);
    dest->unk118 = unk118;
    dest->unk120 = unk120;
    dest->unk124 = unk124;
    dest->unk128 = unk128;
    dest->unk12C = unk12C;
    dest->unk160 = unk160;
}
