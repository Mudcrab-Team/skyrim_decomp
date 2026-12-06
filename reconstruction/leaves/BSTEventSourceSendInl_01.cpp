// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSTEventSourceSendInl_01: GUESS(low); standin BSTEventSource SendInl shard
// 0x1b4e50 BSTEventSourceSendInl_01_ns::EventSource::SendEvent
// CI hash: 0x1b4e50 ?SendEvent@?$EventSource@UEvent_1b4e50@BSTEventSourceSendInl_01_ns@@@BSTEventSourceSendInl_01_ns@@QEAAXPEBUEvent_1b4e50@2@@Z
// 0x1b50a0 BSTEventSourceSendInl_01_ns::EventSource::SendEvent
// CI hash: 0x1b50a0 ?SendEvent@?$EventSource@UEvent_1b50a0@BSTEventSourceSendInl_01_ns@@@BSTEventSourceSendInl_01_ns@@QEAAXPEBUEvent_1b50a0@2@@Z
// 0x2d4c90 BSTEventSourceSendInl_01_ns::EventSource::SendEvent
// CI hash: 0x2d4c90 ?SendEvent@?$EventSource@UEvent_2d4c90@BSTEventSourceSendInl_01_ns@@@BSTEventSourceSendInl_01_ns@@QEAAXPEBUEvent_2d4c90@2@@Z
// 0x2d4ee0 BSTEventSourceSendInl_01_ns::EventSource::SendEvent
// CI hash: 0x2d4ee0 ?SendEvent@?$EventSource@UEvent_2d4ee0@BSTEventSourceSendInl_01_ns@@@BSTEventSourceSendInl_01_ns@@QEAAXPEBUEvent_2d4ee0@2@@Z
// 0x2d5130 BSTEventSourceSendInl_01_ns::EventSource::SendEvent
// CI hash: 0x2d5130 ?SendEvent@?$EventSource@UEvent_2d5130@BSTEventSourceSendInl_01_ns@@@BSTEventSourceSendInl_01_ns@@QEAAXPEBUEvent_2d5130@2@@Z
// 0x2d5380 BSTEventSourceSendInl_01_ns::EventSource::SendEvent
// CI hash: 0x2d5380 ?SendEvent@?$EventSource@UEvent_2d5380@BSTEventSourceSendInl_01_ns@@@BSTEventSourceSendInl_01_ns@@QEAAXPEBUEvent_2d5380@2@@Z
// 0x53d510 BSTEventSourceSendInl_01_ns::EventSource::SendEvent
// CI hash: 0x53d510 ?SendEvent@?$EventSource@UEvent_53d510@BSTEventSourceSendInl_01_ns@@@BSTEventSourceSendInl_01_ns@@QEAAXPEBUEvent_53d510@2@@Z
// 0x53d760 BSTEventSourceSendInl_01_ns::EventSource::SendEvent
// CI hash: 0x53d760 ?SendEvent@?$EventSource@UEvent_53d760@BSTEventSourceSendInl_01_ns@@@BSTEventSourceSendInl_01_ns@@QEAAXPEBUEvent_53d760@2@@Z
// 0x736230 BSTEventSourceSendInl_01_ns::EventSource::SendEvent
// CI hash: 0x736230 ?SendEvent@?$EventSource@UEvent_736230@BSTEventSourceSendInl_01_ns@@@BSTEventSourceSendInl_01_ns@@QEAAXPEBUEvent_736230@2@@Z
// 0x736480 BSTEventSourceSendInl_01_ns::EventSource::SendEvent
// CI hash: 0x736480 ?SendEvent@?$EventSource@UEvent_736480@BSTEventSourceSendInl_01_ns@@@BSTEventSourceSendInl_01_ns@@QEAAXPEBUEvent_736480@2@@Z
// 0x9f1940 BSTEventSourceSendInl_01_ns::EventSource::SendEvent
// CI hash: 0x9f1940 ?SendEvent@?$EventSource@UEvent_9f1940@BSTEventSourceSendInl_01_ns@@@BSTEventSourceSendInl_01_ns@@QEAAXPEBUEvent_9f1940@2@@Z
// 0x14ca970 BSTEventSourceSendInl_01_ns::EventSource::SendEvent
// CI hash: 0x14ca970 ?SendEvent@?$EventSource@UEvent_14ca970@BSTEventSourceSendInl_01_ns@@@BSTEventSourceSendInl_01_ns@@QEAAXPEBUEvent_14ca970@2@@Z

#include "BSTEventSourceSendInl_01.h"

namespace BSTEventSourceSendInl_01_ns {

template <class E>
void EventSource<E>::SendEvent(const E* event) {
    GuardInl guard(lock);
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

template void EventSource<Event_1b4e50>::SendEvent(const Event_1b4e50*);
template void EventSource<Event_1b50a0>::SendEvent(const Event_1b50a0*);
template void EventSource<Event_2d4c90>::SendEvent(const Event_2d4c90*);
template void EventSource<Event_2d4ee0>::SendEvent(const Event_2d4ee0*);
template void EventSource<Event_2d5130>::SendEvent(const Event_2d5130*);
template void EventSource<Event_2d5380>::SendEvent(const Event_2d5380*);
template void EventSource<Event_53d510>::SendEvent(const Event_53d510*);
template void EventSource<Event_53d760>::SendEvent(const Event_53d760*);
template void EventSource<Event_736230>::SendEvent(const Event_736230*);
template void EventSource<Event_736480>::SendEvent(const Event_736480*);
template void EventSource<Event_9f1940>::SendEvent(const Event_9f1940*);
template void EventSource<Event_14ca970>::SendEvent(const Event_14ca970*);

} // namespace BSTEventSourceSendInl_01_ns
