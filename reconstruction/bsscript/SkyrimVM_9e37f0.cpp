// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e37f0 SkyrimVM::GetCurrentVMGameTime
// Adapted bodies: none
#include "SkyrimVM_9e37f0.h"

std::uint32_t SkyrimVM::GetCurrentVMGameTime()
{
    BSSpinLockGuard guard(currentVMTimeLock);
    return currentVMGameTime;
}
