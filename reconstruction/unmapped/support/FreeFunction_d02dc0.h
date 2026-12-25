// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function_d02dc0, Mutex_d02dc0, Signal_d02dc0, Channel_d02dc0, mutex, signal, Channels_d02dc0, first, second, third, pending, active, EventSink_d02dc0, Slot_d02dc0, data, capacity, count, Registry_d02dc0, slots0, slots1, slots2, slots3, EventSource_d02dc0, AddEventSink, SourceHolder_d02dc0, source, GetSourceHolder_d02dc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Mutex_d02dc0
{
    Mutex_d02dc0();   // external: 0xce0cb0
    ~Mutex_d02dc0();  // external: 0xce0f30

    std::uint8_t unk00[0x10];  // 00
};

struct Signal_d02dc0
{
    Signal_d02dc0();   // external: 0xce0970
    ~Signal_d02dc0();  // declared only; runs as part of the channel destructor

    void* unk00;  // 00
};

struct Channel_d02dc0
{
    Mutex_d02dc0 mutex;    // 00
    Signal_d02dc0 signal;  // 10
};
static_assert(sizeof(Channel_d02dc0) == 0x18, "Channel_d02dc0 size");

// Three channels and their shared state.
struct Channels_d02dc0
{
    Channel_d02dc0 first;    // 00
    Channel_d02dc0 second;   // 18
    Channel_d02dc0 third;    // 30
    void* pending = nullptr;  // 48
    bool active = false;      // 50
};

// The interface an event source calls.
class EventSink_d02dc0
{
public:
    virtual ~EventSink_d02dc0() {}  // 00
};

struct Slot_d02dc0
{
    void* data = nullptr;        // 00
    std::uint32_t capacity = 0;  // 08
    std::uintptr_t count = 0;    // 10
};
static_assert(sizeof(Slot_d02dc0) == 0x18, "Slot_d02dc0 size");

class Registry_d02dc0 : public EventSink_d02dc0, public Channels_d02dc0
{
public:
    Registry_d02dc0();  // compared: 0xd02dc0

    // The channel base ends at 60.
    Slot_d02dc0 slots0;  // 60
    Slot_d02dc0 slots1;  // 78
    Slot_d02dc0 slots2;  // 90
    Slot_d02dc0 slots3;  // A8
};
static_assert(offsetof(Registry_d02dc0, slots3) == 0xA8, "Registry_d02dc0::slots3 offset");

struct EventSource_d02dc0
{
    void AddEventSink(EventSink_d02dc0* a_sink);  // external: 0x62f900
};

struct SourceHolder_d02dc0
{
    std::uint8_t unk00[8];      // 00
    EventSource_d02dc0 source;  // 08
};

SourceHolder_d02dc0* GetSourceHolder_d02dc0();  // external: 0x159a8d0
