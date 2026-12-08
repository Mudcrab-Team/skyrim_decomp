// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6b5e60 Character::sub_14060F040
// CI hash: 0x6b5e60 ?sub_14060F040@Character@@QEAAXPEAVFactionSink@@@Z
// Adapted bodies: none
#include "Character_6b5e60.h"

void Character::sub_14060F040(FactionSink* a_sink)
{
    BaseObject* base = baseForm;
    ExtraFactionChanges* changes = extraList.GetFactionChanges();
    if (changes) {
        a_sink->AddFactions(&base->factions, &changes->data);
    } else {
        a_sink->AddNone(&base->factions);
    }
}
