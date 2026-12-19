// Source exposure: mixed (names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfb95e0 NiPSysSpawnModifier::IsEqual
#include "NiPSysSpawnModifier_fb95e0.h"

bool NiPSysSpawnModifier::IsEqual(const NiObject* a_object) const
{
    if (!NiPSysModifier::IsEqual(a_object))
        return false;

    const NiPSysSpawnModifier* other = static_cast<const NiPSysSpawnModifier*>(a_object);

    if (other->numSpawnGenerations != numSpawnGenerations)
        return false;
    if (other->percentageSpawned != percentageSpawned)
        return false;
    if (other->minNumToSpawn != minNumToSpawn)
        return false;
    if (other->maxNumToSpawn != maxNumToSpawn)
        return false;
    if (other->spawnSpeedChaos != spawnSpeedChaos)
        return false;
    if (other->spawnDirChaos != spawnDirChaos)
        return false;
    if (other->lifeSpan != lifeSpan)
        return false;
    if (other->lifeSpanVar != lifeSpanVar)
        return false;

    return true;
}
