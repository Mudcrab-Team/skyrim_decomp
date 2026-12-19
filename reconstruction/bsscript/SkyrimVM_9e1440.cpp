// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout).
// Code origin: original reconstruction with names and declarations labelled in the header.
// 0x9e1440 SkyrimVM::SendCellLoadEvent
// Adapted bodies: none
#include "SkyrimVM_9e1440.h"

void SkyrimVM::SendCellLoadEvent(VMHandle a_handle)
{
    static ScriptEventName eventName("OnCellLoad");
    ScriptMemoryContext memoryContext;
    BSScript::ZeroFunctionArguments args;
    impl->SendEvent(a_handle, eventName, &args);
    RelayEvent(a_handle, &eventName, &args, nullptr);
}
