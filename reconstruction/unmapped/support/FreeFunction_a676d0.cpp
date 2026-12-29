// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the interfaces follow the merged bsscript/IVirtualMachine.h and SkyrimVM_9db370.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa676d0 Functiona676d0
// CI hash: 0xa676d0 ?Functiona676d0@@YAXPEAX_N@Z
// Adapted bodies: ScriptName_a676d0::ScriptName_a676d0 from ScriptEventName in bsscript/SkyrimVM_9db370.h
// ScriptName_a676d0, ReportMissingEventName, a_name, onFunction, offFunction, className, function, arguments, machine, policy, quest, handle, callback: GUESS(low)
#include "FreeFunction_a676d0.h"

// Calls one of two functions, by a_on, of the script on a quest that the default objects name; without the quest nothing happens.
void Functiona676d0(void*, bool a_on)
{
    static const ScriptName_a676d0 onFunction(g_text19b2fc8);
    static const ScriptName_a676d0 offFunction(g_text19b2fd8);
    const BSFixedString&       function = a_on ? onFunction : offFunction;

    BSScript::ZeroFunctionArguments arguments;
    static const ScriptName_a676d0  className(g_text19b2f08);

    BSTSmartPointer<IVirtualMachine_a676d0> machine;
    machine = g_skyrimVM21a36e0->impl;

    IObjectHandlePolicy_a676d0* const policy = machine->GetObjectHandlePolicy();
    const TESForm* const              quest = GetDefaultObject(kDefaultObject144);
    if (quest) {
        const VMHandle handle = policy->GetHandleForObject(kQuestType, quest);
        if (handle != policy->EmptyHandle()) {
            BSTSmartPointer<BSScript::IStackCallbackFunctor> callback;
            machine->DispatchMethodCall(handle, className, function, &arguments, callback);
        }
    }
}
