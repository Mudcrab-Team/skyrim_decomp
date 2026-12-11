// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout).
// Code origin: original reconstruction with names and declarations labelled in the header.
// 0x9dfc80 SkyrimVM::ProcessEvent
// Adapted bodies: SkyrimVM::SendAndRelayEvent is similar to CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SkyrimVM_9dfc80.h"

inline void SkyrimVM::SendAndRelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
    ISendEventFilter* a_filter)
{
    impl->SendEvent(a_handle, *a_event, a_args);
    RelayEvent(a_handle, a_event, a_args, a_filter);
}

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESTrapHitEvent* a_event, BSTEventSource<TESTrapHitEvent>*)
{
    constexpr std::uint8_t kActorFormType = 0x3E;
    auto* reference = a_event->target.get();
    auto* target = reference->formType == kActorFormType ? reference : nullptr;
    if (!target ||
        target->IsInvalidTrapTarget(false) || !a_event->trap) {
        return BSEventNotifyControl::kContinue;
    }

    static ScriptEventName hit("OnTrapHit");
    static ScriptEventName start("OnTrapHitStart");
    static ScriptEventName stop("OnTrapHitStop");

    ScriptMemoryContext memoryContext;
    const auto* policy = impl->GetObjectHandlePolicy();
    const auto* object = a_event->trap;
    const std::uint32_t formType = object->formType;
    const auto handle = policy->GetHandleForObject(formType, object);
    switch (a_event->phase) {
    case TESTrapHitEvent::Phase::kHit: {
        BSScript::TrapHitArguments args(a_event, impl);
        SendAndRelayEvent(handle, &hit, &args, nullptr);
        return BSEventNotifyControl::kContinue;
    }
    case TESTrapHitEvent::Phase::kStart: {
        BSScript::TrapHitArguments args(a_event, impl);
        SendAndRelayEvent(handle, &start, &args, nullptr);
        return BSEventNotifyControl::kContinue;
    }
    case TESTrapHitEvent::Phase::kStop: {
        BSScript::SingleObjectRefrHandleArgument args(a_event->target, impl);
        SendAndRelayEvent(handle, &stop, &args, nullptr);
        return BSEventNotifyControl::kContinue;
    }
    }

    return BSEventNotifyControl::kContinue;
}
