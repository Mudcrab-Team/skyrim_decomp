// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e1ce0 SkyrimVM::DumpRunningStacks
// Adapted bodies: none
#include "SkyrimVM_9e1ce0.h"

// Dump running stacks only if the VM freezes before the timeout.
void SkyrimVM::DumpRunningStacks()
{
    if (!debugInterface) {
        return;
    }

    FreezeScripts(true);
    const auto start = GetTickCount64Ms();
    const auto timeout = static_cast<std::int64_t>(g_freezeTimeoutScale * g_freezeTimeoutMs);
    bool expired = false;

    while (!IsFrozen() && !expired) {
        Update(0.0f);
        impl->UpdateTasklets(0.0f);
        if (GetTickCount64Ms() - start > timeout) {
            logger.PostMessage("error: VM timed out while waiting to freeze! Stacks will not be dumped.", 2);
            expired = true;
        }
    }

    if (!expired) {
        debugInterface->DumpRunningStacksToLog();
    }
    FreezeScripts(false);
}
