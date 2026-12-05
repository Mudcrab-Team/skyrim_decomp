// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image and labelled declarations.; Written for this reconstruction from the listing: the target initialises the object and returns this, so it is modelled as placement construction through the constructor. Stamped as a twin of matched 0x1db6b0 (skyrim_shared/audio/BGSPickupPutdownSounds): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x639900 Owner639900::Function639900
// CI hash: 0x639900 ?Function639900@Owner639900@@QEAAPEAV1@XZ
#include "Owner639900.h"
#include <new>

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
// Not compared: the constructor stores the vftable, then zeroes both sound pointers.
Owner639900::Owner639900()
{
    field08 = 0;
    field10 = 0;
}

Owner639900* Owner639900::Function639900()
{
    return new (this) Owner639900();
}
