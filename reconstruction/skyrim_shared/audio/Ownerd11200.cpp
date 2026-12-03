// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image and labelled declarations.; Written for this reconstruction from the listing: the target initialises the object and returns this, so it is modelled as placement construction through the constructor. Stamped as a twin of matched 0x1db6b0 (skyrim_shared/audio/BGSPickupPutdownSounds): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xd11200 Ownerd11200::Functiond11200
// CI hash: 0xd11200 ?Functiond11200@Ownerd11200@@QEAAPEAV1@XZ
#include "Ownerd11200.h"
#include <new>

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
// Not compared: the constructor stores the vftable, then zeroes both sound pointers.
Ownerd11200::Ownerd11200()
{
    field08 = 0;
    field10 = 0;
}

Ownerd11200* Ownerd11200::Functiond11200()
{
    return new (this) Ownerd11200();
}
