// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e3580 SkyrimVM::RelayEvent
// Adapted bodies: none
#include "SkyrimVM_9e3580.h"

void SkyrimVM::RelayEvent(VMHandle a_handle, const BSFixedString& a_event,
    BSScript::IFunctionArguments* a_args, ISendEventFilter* a_filter)
{
    auto* policy = impl->GetObjectHandlePolicy1();
    auto* reference = static_cast<TESObjectREFR*>(
        policy->GetObjectForHandle(static_cast<std::uint32_t>(FormType::Reference), a_handle));
    if (!reference) {
        return;
    }

    if (reference->HasEventRelayTargets()) {
        constexpr std::uint32_t kScriptMemoryContext = 20;
        AutoMemContext context(kScriptMemoryContext);
        ReferenceEventRelay relay(a_event, a_args, impl, a_filter);
        reference->ForEachRelayTarget(relay);
    }

    auto* actor = reference->formType == FormType::ActorCharacter ? static_cast<Actor*>(reference) : nullptr;
    if (actor) {
        ActiveEffectRelay relay(a_event, a_args, impl, a_filter);
        actor->magicTarget.ForEachActiveEffect(relay);
    }
}
