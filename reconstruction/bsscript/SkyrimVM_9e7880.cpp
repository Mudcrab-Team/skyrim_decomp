// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7880 SleepStartDispatcher::Dispatch
// Adapted bodies: none
#include "SkyrimVM_9e7880.h"

std::uint32_t SleepStartDispatcher::Dispatch(std::uint64_t a_handle)
{
    static ScriptEventName eventName("OnSleepStart");
    constexpr std::uint32_t scriptMemoryContext = 20;
    MemoryContextGuard memoryContext(scriptMemoryContext);
    vm->impl->QueueEvent(a_handle, eventName, this);
    return true;
}
