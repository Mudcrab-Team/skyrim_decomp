// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e19e0 SkyrimVM::Freeze
// Adapted bodies: none
#include "SkyrimVM_9e19e0.h"

// Wait for scripts to freeze before preparing saved bindings and detaching event sinks.
void SkyrimVM::Freeze()
{
    FreezeScripts(true);
    const auto start = GetTickCount64Ms();
    const auto timeout = static_cast<std::int64_t>(g_freezeTimeoutScale * g_freezeTimeoutMs);
    bool expired = false;

    while (!IsFrozen() && !expired) {
        Update(0.0f);
        impl->UpdateTasklets(0.0f);
        if (GetTickCount64Ms() - start > timeout) {
            logger.PostMessage("error: VM timed out while waiting to freeze! Save will be bad.", 2);
            expired = true;
        }
    }

    objectBindPolicy.PrepareForSave();
    UnregisterScriptEventSinks();
}
