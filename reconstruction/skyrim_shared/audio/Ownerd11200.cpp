// Source exposure: mixed (pinned-image observations and labelled declarations).
// Code origin: original reconstruction from pinned-image observations and labelled declarations; the function initialises the object and returns this, so it is modelled as placement construction through the constructor. Stamped as a twin of matched 0x1db6b0 (skyrim_shared/audio/BGSPickupPutdownSounds): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Licence note: the MIT notice for the community declarations this unit names is in the header beside this file.
// 0xd11200 Ownerd11200::Functiond11200
// CI hash: 0xd11200 ?Functiond11200@Ownerd11200@@QEAAPEAV1@XZ
#include "Ownerd11200.h"
#include <new>

// Constructor of the owner: it clears both sound-descriptor pointers.
// Ownerd11200: GUESS(low); the body has the shape of the exemplar 0x1db6b0, and the owner is not established as the pickup and putdown sound component.
Ownerd11200::Ownerd11200()
{
    field08 = 0;
    field10 = 0;
}

Ownerd11200* Ownerd11200::Functiond11200()
{
    return new (this) Ownerd11200();
}
