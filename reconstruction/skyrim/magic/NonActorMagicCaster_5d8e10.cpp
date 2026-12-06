// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x5d8e10 NonActorMagicCaster::~NonActorMagicCaster
// CI hash: 0x5d8e10 ??1NonActorMagicCaster@@UEAA@XZ
// Adapted bodies: none
#include "NonActorMagicCaster_5d8e10.h"

// Unregisters the caster object from the global manager before destroying base subobjects.
NonActorMagicCaster::~NonActorMagicCaster() {
    g_unknownManager->RemoveCaster(pCasterObject);
}
