// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xcd89b0 MonitorAPO::Release
// Adapted bodies: none
#include "MonitorAPO_cd89b0.h"

#include <intrin.h>

// Atomically decrements the reference count and invokes slot 14 when it reaches zero.
long MonitorAPO::Release()
{
    // Atomically decrement the COM object reference count.
    long count = _InterlockedDecrement(&refCount);
    if (count == 0 && this != nullptr)
    {
        Slot14(1);
    }
    return count;
}
