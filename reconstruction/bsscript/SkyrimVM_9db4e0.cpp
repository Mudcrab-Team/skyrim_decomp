// Source exposure: mixed (community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through SkyrimVM_9db370.h, community declarations, CrashLogger PDB names and symbol-file names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9db4e0 SkyrimVM::ProcessEvent
// CI hash: 0x9db4e0 ?ProcessEvent@SkyrimVM@@UEAA?AW4BSEventNotifyControl@@PEBUTESBookReadEvent@@PEAV?$BSTEventSource@UTESBookReadEvent@@@@@Z
// Adapted bodies: none
#include "SkyrimVM_9db4e0.h"

#include "../bscore/AutoMemContext.h"

// Tells the scripts of a book that it was read: a book in an inventory by its unique ID, one in the world by its reference.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESBookReadEvent* a_event, BSTEventSource<TESBookReadEvent>*)
{
    static ScriptEventName eventName("OnRead");
    AutoMemContext         context(kScriptContext);

    const std::uint16_t effectID = a_event->readEffectID;
    if (effectID) {
        const BSScript::VMHandle         handle = SkyrimScript::HandlePolicy::GetHandleForInventoryID(effectID, a_event->bookFormID);
        BSScript::IVirtualMachine* const vm = impl;
        BSScript::ZeroFunctionArguments  arguments;
        vm->SendEvent(handle, eventName, &arguments);
    }
    if (TESObjectREFR* const reference = a_event->reference) {
        const BSScript::VMTypeID typeID = reference->formType;
        const BSScript::VMHandle handle = handlePolicy.GetHandleForObject(typeID, reference);
        if (effectID) {
            BSScript::ZeroFunctionArguments arguments;
            RelayEvent(handle, eventName, &arguments, nullptr);
        } else {
            BSScript::ZeroFunctionArguments arguments;
            SendAndRelayEvent(handle, eventName, &arguments, nullptr);
        }
    }
    return BSEventNotifyControl::kContinue;
}
