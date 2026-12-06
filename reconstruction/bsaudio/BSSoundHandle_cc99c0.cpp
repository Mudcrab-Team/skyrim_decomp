// Source exposure: mixed (the pinned image listing; CrashLogger PDB name/prototype; FO4 PDB field name).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc99c0 BSSoundHandle::SetPosition
// CI hash: 0xcc99c0 ?SetPosition@BSSoundHandle@@QEAA_NMMM@Z
// Adapted bodies: none

#include "BSSoundHandle_cc99c0.h"
#include "../leaves/StaticDataReaders.h"

// Forwards a valid sound handle's 3D position to the audio manager; returns false for an invalid ID.
bool BSSoundHandle::SetPosition(float a_x, float a_y, float a_z)
{
    if (iSoundID != static_cast<std::uint32_t>(-1)) {
        reinterpret_cast<BSAudioManager*>(StaticDataReaders::ReadStaticcca610())
            ->SetSoundPosition(iSoundID, a_x, a_y, a_z);
        return true;
    }

    return false;
}
