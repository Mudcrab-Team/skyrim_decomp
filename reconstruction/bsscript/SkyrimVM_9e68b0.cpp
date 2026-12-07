// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e68b0 SkyrimVM::LoadSleepStartRegistrations
// Adapted bodies: none
#include "SkyrimVM_9e68b0.h"

// Restore the sleep event registrations and retain their handles.
bool SkyrimVM::LoadSleepStartRegistrations(HandleReader* a_handles, LoadStorage* a_storage)
{
    SpinLockGuard guard(registeredSleepEventsLock);
    std::uint32_t count = 0;
    bool ok = a_storage->ReadWord(count) == 0;
    VMHandle handle = handlePolicy.EmptyHandle();

    for (std::uint32_t i = 0; i < count; ++i) {
        if (!ok) {
            break;
        }
        ok = a_handles->ReadHandle(a_storage, handle);
        if (ok) {
            bool inserted;
            sleepStartRegistrations.Insert(handle, handle, inserted);
            handlePolicy.PersistHandle(handle);
        }
    }
    return ok;
}
