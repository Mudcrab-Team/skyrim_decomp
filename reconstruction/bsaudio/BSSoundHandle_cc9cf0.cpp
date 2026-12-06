// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcc9cf0 BSSoundHandle::SetCompletionCallback
// CI hash: 0xcc9cf0 ?SetCompletionCallback@BSSoundHandle@@QEAAXP6AXPEAX_N@Z0@Z
// Adapted bodies: none

#include "BSSoundHandle_cc9cf0.h"

#include "../leaves/StaticDataReaders.h"

// Registers a completion callback with the audio manager when the handle has a valid sound ID;
// invokes the callback immediately with false if the audio manager flag bit 0 is clear.
// Differs from the CrashLogger PDB prototype by taking the callback and user-data arguments.
void BSSoundHandle::SetCompletionCallback(CompletionCallback a_callback, void* a_userData)
{
    auto* manager = reinterpret_cast<AudioManager*>(StaticDataReaders::ReadStaticcca610());
    if ((manager->flags16C & 1) == 0 && a_callback != nullptr) {
        a_callback(a_userData, false);
    }

    const std::uint32_t id = soundID;
    if (id != static_cast<std::uint32_t>(-1)) {
        AudioManager::SetCompletionCallback(
            reinterpret_cast<AudioManager*>(StaticDataReaders::ReadStaticcca610()),
            id,
            a_callback,
            a_userData);
    }
}
