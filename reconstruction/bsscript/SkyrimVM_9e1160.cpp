// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout).
// Code origin: original reconstruction with names and declarations labelled in the header.
// 0x9e1160 SkyrimVM::SendAnimationEvent
// Adapted bodies: none
#include "SkyrimVM_9e1160.h"

namespace
{
    const BSFixedString& GetAnimationEventName()
    {
        static const ScriptEventName name("OnAnimationEvent");
        return name;
    }
}

void SkyrimVM::SendAnimationEvent(VMHandle a_handle, std::uint32_t a_formID, const BSFixedString& a_tag)
{
    TESForm* form = LookupFormByID(a_formID);
    if (!form) {
        return;
    }
    const TESObjectREFR* sender = form->AsReference2();
    if (!sender) {
        return;
    }

    const auto& animationEventName = GetAnimationEventName();
    ScriptMemoryContext memoryContext;
    auto* vm = impl;
    BSScript::AnimationEventArguments args(sender, a_tag, vm);
    vm->SendEvent(a_handle, animationEventName, &args);
}
