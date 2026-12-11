// Source exposure: mixed (pinned image listing and community declarations and names).
// Code origin: original reconstruction; declaration views and names as labelled.
// 0x9eac20 CellLoadSubscribers::Notify
// Adapted bodies: none
#include "SkyrimVM_9eac20.h"

VisitResult CellLoadSubscribers::Notify(const CellLoadDispatch& a_dispatch) const
{
    auto it = Begin();
    const auto end = End();
    for (; it.current != end; ++it) {
        auto* listener = it.current->key;
        auto& owner = *a_dispatch.owner;
        if (listener && (static_cast<std::uint8_t>(listener->flags >> 5) & 1u) == 0) {
            SkyrimVMRef vm;
            vm.Assign(owner->impl);
            constexpr BSScript::VMTypeID referenceType = 0x3D;
            const auto handle = vm.vm->GetObjectHandlePolicy1()->GetHandleForObject(referenceType, listener);

            auto* target = owner;
            static ScriptEventName eventName("OnCellLoad");
            MemoryContextScope scope(0x14);
            BSScript::ZeroFunctionArguments arguments;
            target->impl->SendEvent(handle, eventName, &arguments);
            target->RelayEvent(handle, eventName, &arguments, nullptr);
        }
    }
    return VisitResult::Continue;
}
