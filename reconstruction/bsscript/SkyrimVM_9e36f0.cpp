// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e36f0 SkyrimVM::GetCurrentVMTime
// Adapted bodies: none
#include "SkyrimVM_9e36f0.h"

std::uint32_t SkyrimVM::GetCurrentVMTime()
{
    BSSpinLockGuard guard(currentVMTimeLock);
    return currentVMTime;
}
