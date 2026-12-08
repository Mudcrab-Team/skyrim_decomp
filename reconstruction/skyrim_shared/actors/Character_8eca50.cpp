// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8eca50 Character::sub_14083B350
// CI hash: 0x8eca50 ?sub_14083B350@Character@@QEAAXPEBUNiPoint3@@MI@Z
// Adapted bodies: none
#include "Character_8eca50.h"

void Character::sub_14083B350(const NiPoint3* a_position, float a_value, unsigned int a_flags)
{
    void* const owner = Function2f3d30();
    PositionedRef target;
    target.position.x = a_position->x;
    target.position.y = a_position->y;
    target.position.z = a_position->z;
    target.owner = owner;
    Function8ecad0(&target, a_value, a_flags);
}
