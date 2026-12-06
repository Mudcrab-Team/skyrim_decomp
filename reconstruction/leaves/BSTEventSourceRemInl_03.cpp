// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSTEventSourceRemInl_03: GUESS(low); standin BSTEventSource RemInl shard
// 0x9fad30 BSTEventSourceRemInl_03_ns::EventSource::RemoveEventSink
// CI hash: 0x9fad30 ?RemoveEventSink@?$EventSource@UEvent_9fad30@BSTEventSourceRemInl_03_ns@@@BSTEventSourceRemInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9fad30@BSTEventSourceRemInl_03_ns@@@2@@Z
// 0x9faeb0 BSTEventSourceRemInl_03_ns::EventSource::RemoveEventSink
// CI hash: 0x9faeb0 ?RemoveEventSink@?$EventSource@UEvent_9faeb0@BSTEventSourceRemInl_03_ns@@@BSTEventSourceRemInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9faeb0@BSTEventSourceRemInl_03_ns@@@2@@Z
// 0x9fb030 BSTEventSourceRemInl_03_ns::EventSource::RemoveEventSink
// CI hash: 0x9fb030 ?RemoveEventSink@?$EventSource@UEvent_9fb030@BSTEventSourceRemInl_03_ns@@@BSTEventSourceRemInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9fb030@BSTEventSourceRemInl_03_ns@@@2@@Z
// 0x9fb1b0 BSTEventSourceRemInl_03_ns::EventSource::RemoveEventSink
// CI hash: 0x9fb1b0 ?RemoveEventSink@?$EventSource@UEvent_9fb1b0@BSTEventSourceRemInl_03_ns@@@BSTEventSourceRemInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9fb1b0@BSTEventSourceRemInl_03_ns@@@2@@Z
// 0x9fb330 BSTEventSourceRemInl_03_ns::EventSource::RemoveEventSink
// CI hash: 0x9fb330 ?RemoveEventSink@?$EventSource@UEvent_9fb330@BSTEventSourceRemInl_03_ns@@@BSTEventSourceRemInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9fb330@BSTEventSourceRemInl_03_ns@@@2@@Z
// 0x9fb4b0 BSTEventSourceRemInl_03_ns::EventSource::RemoveEventSink
// CI hash: 0x9fb4b0 ?RemoveEventSink@?$EventSource@UEvent_9fb4b0@BSTEventSourceRemInl_03_ns@@@BSTEventSourceRemInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9fb4b0@BSTEventSourceRemInl_03_ns@@@2@@Z
// 0x9fb630 BSTEventSourceRemInl_03_ns::EventSource::RemoveEventSink
// CI hash: 0x9fb630 ?RemoveEventSink@?$EventSource@UEvent_9fb630@BSTEventSourceRemInl_03_ns@@@BSTEventSourceRemInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9fb630@BSTEventSourceRemInl_03_ns@@@2@@Z
// 0x9fb7b0 BSTEventSourceRemInl_03_ns::EventSource::RemoveEventSink
// CI hash: 0x9fb7b0 ?RemoveEventSink@?$EventSource@UEvent_9fb7b0@BSTEventSourceRemInl_03_ns@@@BSTEventSourceRemInl_03_ns@@QEAAXPEAU?$Sink@UEvent_9fb7b0@BSTEventSourceRemInl_03_ns@@@2@@Z
// 0x14cda10 BSTEventSourceRemInl_03_ns::EventSource::RemoveEventSink
// CI hash: 0x14cda10 ?RemoveEventSink@?$EventSource@UEvent_14cda10@BSTEventSourceRemInl_03_ns@@@BSTEventSourceRemInl_03_ns@@QEAAXPEAU?$Sink@UEvent_14cda10@BSTEventSourceRemInl_03_ns@@@2@@Z
// 0x14cdb90 BSTEventSourceRemInl_03_ns::EventSource::RemoveEventSink
// CI hash: 0x14cdb90 ?RemoveEventSink@?$EventSource@UEvent_14cdb90@BSTEventSourceRemInl_03_ns@@@BSTEventSourceRemInl_03_ns@@QEAAXPEAU?$Sink@UEvent_14cdb90@BSTEventSourceRemInl_03_ns@@@2@@Z

#include "BSTEventSourceRemInl_03.h"

namespace BSTEventSourceRemInl_03_ns {

template <class E>
void EventSource<E>::RemoveEventSink(Sink<E>* sink) {
    if (!sink) return;
    GuardInl guard(lock);
    if (notifying) {
        if (pendingUnregisters.Find(sink) == ~0u) pendingUnregisters.Push(sink);
    } else {
        unsigned index = sinks.Find(sink);
        if (index != ~0u) sinks.EraseOol(index, 1);
    }
    unsigned index = pendingRegisters.Find(sink);
    if (index != ~0u) pendingRegisters.Erase(index);
}

template void EventSource<Event_9fad30>::RemoveEventSink(Sink<Event_9fad30>*);
template void EventSource<Event_9faeb0>::RemoveEventSink(Sink<Event_9faeb0>*);
template void EventSource<Event_9fb030>::RemoveEventSink(Sink<Event_9fb030>*);
template void EventSource<Event_9fb1b0>::RemoveEventSink(Sink<Event_9fb1b0>*);
template void EventSource<Event_9fb330>::RemoveEventSink(Sink<Event_9fb330>*);
template void EventSource<Event_9fb4b0>::RemoveEventSink(Sink<Event_9fb4b0>*);
template void EventSource<Event_9fb630>::RemoveEventSink(Sink<Event_9fb630>*);
template void EventSource<Event_9fb7b0>::RemoveEventSink(Sink<Event_9fb7b0>*);
template void EventSource<Event_14cda10>::RemoveEventSink(Sink<Event_14cda10>*);
template void EventSource<Event_14cdb90>::RemoveEventSink(Sink<Event_14cdb90>*);

} // namespace BSTEventSourceRemInl_03_ns
