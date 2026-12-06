// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSTEventSourceSendEvent_06: GUESS(low); standin BSTEventSource<E>::SendEvent shard
// 0x986520 BSTEventSourceSendEvent_06_ns::EventSource::SendEvent
// CI hash: 0x986520 ?SendEvent@?$EventSource@UEvent_986520@BSTEventSourceSendEvent_06_ns@@@BSTEventSourceSendEvent_06_ns@@QEAAXPEBUEvent_986520@2@@Z
// 0xcdec60 BSTEventSourceSendEvent_06_ns::EventSource::SendEvent
// CI hash: 0xcdec60 ?SendEvent@?$EventSource@UEvent_cdec60@BSTEventSourceSendEvent_06_ns@@@BSTEventSourceSendEvent_06_ns@@QEAAXPEBUEvent_cdec60@2@@Z
// 0xceb720 BSTEventSourceSendEvent_06_ns::EventSource::SendEvent
// CI hash: 0xceb720 ?SendEvent@?$EventSource@UEvent_ceb720@BSTEventSourceSendEvent_06_ns@@@BSTEventSourceSendEvent_06_ns@@QEAAXPEBUEvent_ceb720@2@@Z
// 0xed2640 BSTEventSourceSendEvent_06_ns::EventSource::SendEvent
// CI hash: 0xed2640 ?SendEvent@?$EventSource@UEvent_ed2640@BSTEventSourceSendEvent_06_ns@@@BSTEventSourceSendEvent_06_ns@@QEAAXPEBUEvent_ed2640@2@@Z
// 0xed2880 BSTEventSourceSendEvent_06_ns::EventSource::SendEvent
// CI hash: 0xed2880 ?SendEvent@?$EventSource@UEvent_ed2880@BSTEventSourceSendEvent_06_ns@@@BSTEventSourceSendEvent_06_ns@@QEAAXPEBUEvent_ed2880@2@@Z
// 0xed2ac0 BSTEventSourceSendEvent_06_ns::EventSource::SendEvent
// CI hash: 0xed2ac0 ?SendEvent@?$EventSource@UEvent_ed2ac0@BSTEventSourceSendEvent_06_ns@@@BSTEventSourceSendEvent_06_ns@@QEAAXPEBUEvent_ed2ac0@2@@Z
// 0x1596a30 BSTEventSourceSendEvent_06_ns::EventSource::SendEvent
// CI hash: 0x1596a30 ?SendEvent@?$EventSource@UEvent_1596a30@BSTEventSourceSendEvent_06_ns@@@BSTEventSourceSendEvent_06_ns@@QEAAXPEBUEvent_1596a30@2@@Z

#include "BSTEventSourceSendEvent_06.h"

namespace BSTEventSourceSendEvent_06_ns {

template <class E>
void EventSource<E>::SendEvent(const E* event) {
    Guard guard(lock);
    const bool wasNotifying = notifying;
    notifying = true;
    if (!wasNotifying && pendingRegisters.size) {
        for (Sink<E>*& sink : pendingRegisters) {
            if (sinks.Find(sink) == ~0u) sinks.Push(sink);
        }
        pendingRegisters.Clear();
    }
    if (sinks.size) {
        auto it = sinks.begin();
        auto end = sinks.end();
        unsigned control = 0;
        for (; end != it; ++it) {
            if (control) break;
            if (!pendingUnregisters.size || pendingUnregisters.Find(*it) == ~0u)
                control = (*it)->ProcessEvent(event, this);
        }
    }
    notifying = wasNotifying;
    if (!wasNotifying && pendingUnregisters.size) {
        for (Sink<E>*& sink : pendingUnregisters) {
            const unsigned index = sinks.Find(sink);
            if (index != ~0u) sinks.Erase(index);
        }
        pendingUnregisters.Clear();
    }
}

template void EventSource<Event_986520>::SendEvent(const Event_986520*);
template void EventSource<Event_cdec60>::SendEvent(const Event_cdec60*);
template void EventSource<Event_ceb720>::SendEvent(const Event_ceb720*);
template void EventSource<Event_ed2640>::SendEvent(const Event_ed2640*);
template void EventSource<Event_ed2880>::SendEvent(const Event_ed2880*);
template void EventSource<Event_ed2ac0>::SendEvent(const Event_ed2ac0*);
template void EventSource<Event_1596a30>::SendEvent(const Event_1596a30*);

} // namespace BSTEventSourceSendEvent_06_ns
