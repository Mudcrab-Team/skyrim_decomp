// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e3770 SkyrimVM::GetCurrentVMMenuModeTime
// Adapted bodies: none
#include "SkyrimVM_9e3770.h"

std::uint32_t SkyrimVM::GetCurrentVMMenuModeTime()
{
    BSSpinLockGuard guard(currentVMTimeLock);
    return currentVMMenuModeTime;
}
