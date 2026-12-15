// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x10017c0 BSParentVelocityModifier::CreateClone_140D63190
// Adapted bodies: none
#include "BSParentVelocityModifier_10017c0.h"

BSParentVelocityModifier* BSParentVelocityModifier::CreateClone_140D63190(NiCloningProcess* a_process)
{
    BSParentVelocityModifier* clone = new BSParentVelocityModifier();
    CopyMembers(clone, a_process);
    clone->unk38 = unk38;
    return clone;
}
