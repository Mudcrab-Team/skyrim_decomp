// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSTEventSourceAddInl_03: GUESS(low); standin BSTEventSource AddInl shard
// 0x9f5270 BSTEventSourceAddInl_03_ns::EventSource::AddEventSink
// CI hash: 0x9f5270 ?AddEventSink@?$EventSource@UEvent_9f5270@BSTEventSourceAddInl_03_ns@@@BSTEventSourceAddInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9f5270@BSTEventSourceAddInl_03_ns@@@2@@Z
// 0x9f53e0 BSTEventSourceAddInl_03_ns::EventSource::AddEventSink
// CI hash: 0x9f53e0 ?AddEventSink@?$EventSource@UEvent_9f53e0@BSTEventSourceAddInl_03_ns@@@BSTEventSourceAddInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9f53e0@BSTEventSourceAddInl_03_ns@@@2@@Z
// 0x9f5550 BSTEventSourceAddInl_03_ns::EventSource::AddEventSink
// CI hash: 0x9f5550 ?AddEventSink@?$EventSource@UEvent_9f5550@BSTEventSourceAddInl_03_ns@@@BSTEventSourceAddInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9f5550@BSTEventSourceAddInl_03_ns@@@2@@Z
// 0x9f56c0 BSTEventSourceAddInl_03_ns::EventSource::AddEventSink
// CI hash: 0x9f56c0 ?AddEventSink@?$EventSource@UEvent_9f56c0@BSTEventSourceAddInl_03_ns@@@BSTEventSourceAddInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9f56c0@BSTEventSourceAddInl_03_ns@@@2@@Z
// 0x9f5830 BSTEventSourceAddInl_03_ns::EventSource::AddEventSink
// CI hash: 0x9f5830 ?AddEventSink@?$EventSource@UEvent_9f5830@BSTEventSourceAddInl_03_ns@@@BSTEventSourceAddInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9f5830@BSTEventSourceAddInl_03_ns@@@2@@Z
// 0x9f59a0 BSTEventSourceAddInl_03_ns::EventSource::AddEventSink
// CI hash: 0x9f59a0 ?AddEventSink@?$EventSource@UEvent_9f59a0@BSTEventSourceAddInl_03_ns@@@BSTEventSourceAddInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9f59a0@BSTEventSourceAddInl_03_ns@@@2@@Z
// 0x9f5b10 BSTEventSourceAddInl_03_ns::EventSource::AddEventSink
// CI hash: 0x9f5b10 ?AddEventSink@?$EventSource@UEvent_9f5b10@BSTEventSourceAddInl_03_ns@@@BSTEventSourceAddInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9f5b10@BSTEventSourceAddInl_03_ns@@@2@@Z
// 0x14cb0a0 BSTEventSourceAddInl_03_ns::EventSource::AddEventSink
// CI hash: 0x14cb0a0 ?AddEventSink@?$EventSource@UEvent_14cb0a0@BSTEventSourceAddInl_03_ns@@@BSTEventSourceAddInl_03_ns@@QEAAXPEAU?$Sink@UEvent_14cb0a0@BSTEventSourceAddInl_03_ns@@@2@@Z
// 0x14cb210 BSTEventSourceAddInl_03_ns::EventSource::AddEventSink
// CI hash: 0x14cb210 ?AddEventSink@?$EventSource@UEvent_14cb210@BSTEventSourceAddInl_03_ns@@@BSTEventSourceAddInl_03_ns@@QEAAXPEAU?$Sink@UEvent_14cb210@BSTEventSourceAddInl_03_ns@@@2@@Z

#include "BSTEventSourceAddInl_03.h"

namespace BSTEventSourceAddInl_03_ns {

template <class E>
void EventSource<E>::AddEventSink(Sink<E>* sink) {
    if (!sink) return;
    GuardInl guard(lock);
    if (notifying) {
        if (pendingRegisters.Find(sink) == ~0u) pendingRegisters.Push(sink);
    } else {
        if (sinks.Find(sink) == ~0u) sinks.Push(sink);
    }
    unsigned index = pendingUnregisters.Find(sink);
    if (index != ~0u) pendingUnregisters.Erase(index);
}

template void EventSource<Event_9f5270>::AddEventSink(Sink<Event_9f5270>*);
template void EventSource<Event_9f53e0>::AddEventSink(Sink<Event_9f53e0>*);
template void EventSource<Event_9f5550>::AddEventSink(Sink<Event_9f5550>*);
template void EventSource<Event_9f56c0>::AddEventSink(Sink<Event_9f56c0>*);
template void EventSource<Event_9f5830>::AddEventSink(Sink<Event_9f5830>*);
template void EventSource<Event_9f59a0>::AddEventSink(Sink<Event_9f59a0>*);
template void EventSource<Event_9f5b10>::AddEventSink(Sink<Event_9f5b10>*);
template void EventSource<Event_14cb0a0>::AddEventSink(Sink<Event_14cb0a0>*);
template void EventSource<Event_14cb210>::AddEventSink(Sink<Event_14cb210>*);

} // namespace BSTEventSourceAddInl_03_ns
