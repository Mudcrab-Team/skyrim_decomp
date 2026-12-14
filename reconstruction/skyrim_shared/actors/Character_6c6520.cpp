// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6c6520 Character::sub_140622420
// CI hash: 0x6c6520 ?sub_140622420@Character@@QEAAXH@Z
// Adapted bodies: none
#include "Character_6c6520.h"

void Character::sub_140622420(std::int32_t a_value)
{
    float permanent = owner.GetPermanentActorValue(a_value);
    float current = owner.GetActorValue(a_value);
    Function6c6590(a_value, permanent, current - permanent);
}
