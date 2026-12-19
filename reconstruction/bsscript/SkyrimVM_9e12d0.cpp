// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout).
// Code origin: original reconstruction with names and declarations labelled in the header.
// 0x9e12d0 SkyrimVM::SendAnimationEventUnregistered
// Adapted bodies: none
#include "SkyrimVM_9e12d0.h"

namespace
{
    const BSFixedString& GetAnimationEventName()
    {
        static const ScriptEventName eventName("OnAnimationEventUnregistered");
        return eventName;
    }
}

void SkyrimVM::SendAnimationEventUnregistered(VMHandle a_handle, std::uint32_t a_formID, const BSFixedString& a_tag)
{
    TESForm* form = LookupFormByID(a_formID);
    if (!form) {
        return;
    }
    const TESObjectREFR* sender = form->AsReference2();
    if (!sender) {
        return;
    }

    auto& eventName = GetAnimationEventName();
    ScriptMemoryContext memoryContext;
    auto* vm = impl;
    BSScript::AnimationEventArguments args(sender, a_tag, vm);
    vm->SendEvent(a_handle, eventName, &args);
}
