// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSTEventSourceSendEvent_01: GUESS(low); standin BSTEventSource<E>::SendEvent shard
// 0x1d6b10 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x1d6b10 ?SendEvent@?$EventSource@UEvent_1d6b10@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_1d6b10@2@@Z
// 0x1da520 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x1da520 ?SendEvent@?$EventSource@UEvent_1da520@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_1da520@2@@Z
// 0x1eef20 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x1eef20 ?SendEvent@?$EventSource@UEvent_1eef20@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_1eef20@2@@Z
// 0x2411a0 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x2411a0 ?SendEvent@?$EventSource@UEvent_2411a0@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_2411a0@2@@Z
// 0x2413e0 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x2413e0 ?SendEvent@?$EventSource@UEvent_2413e0@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_2413e0@2@@Z
// 0x241620 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x241620 ?SendEvent@?$EventSource@UEvent_241620@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_241620@2@@Z
// 0x241860 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x241860 ?SendEvent@?$EventSource@UEvent_241860@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_241860@2@@Z
// 0x24aa30 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x24aa30 ?SendEvent@?$EventSource@UEvent_24aa30@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_24aa30@2@@Z
// 0x280990 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x280990 ?SendEvent@?$EventSource@UEvent_280990@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_280990@2@@Z
// 0x285ab0 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x285ab0 ?SendEvent@?$EventSource@UEvent_285ab0@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_285ab0@2@@Z
// 0x28e820 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x28e820 ?SendEvent@?$EventSource@UEvent_28e820@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_28e820@2@@Z
// 0x29d060 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x29d060 ?SendEvent@?$EventSource@UEvent_29d060@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_29d060@2@@Z
// 0x2fa750 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x2fa750 ?SendEvent@?$EventSource@UEvent_2fa750@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_2fa750@2@@Z
// 0x2fa990 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x2fa990 ?SendEvent@?$EventSource@UEvent_2fa990@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_2fa990@2@@Z
// 0x2fabd0 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x2fabd0 ?SendEvent@?$EventSource@UEvent_2fabd0@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_2fabd0@2@@Z
// 0x2fae10 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x2fae10 ?SendEvent@?$EventSource@UEvent_2fae10@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_2fae10@2@@Z
// 0x2fb050 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x2fb050 ?SendEvent@?$EventSource@UEvent_2fb050@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_2fb050@2@@Z
// 0x2fb290 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x2fb290 ?SendEvent@?$EventSource@UEvent_2fb290@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_2fb290@2@@Z
// 0x2fb4d0 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x2fb4d0 ?SendEvent@?$EventSource@UEvent_2fb4d0@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_2fb4d0@2@@Z
// 0x31be40 BSTEventSourceSendEvent_01_ns::EventSource::SendEvent
// CI hash: 0x31be40 ?SendEvent@?$EventSource@UEvent_31be40@BSTEventSourceSendEvent_01_ns@@@BSTEventSourceSendEvent_01_ns@@QEAAXPEBUEvent_31be40@2@@Z

#include "BSTEventSourceSendEvent_01.h"

namespace BSTEventSourceSendEvent_01_ns {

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

template void EventSource<Event_1d6b10>::SendEvent(const Event_1d6b10*);
template void EventSource<Event_1da520>::SendEvent(const Event_1da520*);
template void EventSource<Event_1eef20>::SendEvent(const Event_1eef20*);
template void EventSource<Event_2411a0>::SendEvent(const Event_2411a0*);
template void EventSource<Event_2413e0>::SendEvent(const Event_2413e0*);
template void EventSource<Event_241620>::SendEvent(const Event_241620*);
template void EventSource<Event_241860>::SendEvent(const Event_241860*);
template void EventSource<Event_24aa30>::SendEvent(const Event_24aa30*);
template void EventSource<Event_280990>::SendEvent(const Event_280990*);
template void EventSource<Event_285ab0>::SendEvent(const Event_285ab0*);
template void EventSource<Event_28e820>::SendEvent(const Event_28e820*);
template void EventSource<Event_29d060>::SendEvent(const Event_29d060*);
template void EventSource<Event_2fa750>::SendEvent(const Event_2fa750*);
template void EventSource<Event_2fa990>::SendEvent(const Event_2fa990*);
template void EventSource<Event_2fabd0>::SendEvent(const Event_2fabd0*);
template void EventSource<Event_2fae10>::SendEvent(const Event_2fae10*);
template void EventSource<Event_2fb050>::SendEvent(const Event_2fb050*);
template void EventSource<Event_2fb290>::SendEvent(const Event_2fb290*);
template void EventSource<Event_2fb4d0>::SendEvent(const Event_2fb4d0*);
template void EventSource<Event_31be40>::SendEvent(const Event_31be40*);

} // namespace BSTEventSourceSendEvent_01_ns
