// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MonitorAPO: STANDIN EXE_RTTI; MonitorAPO
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, unk08, refCount, Release: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class MonitorAPO
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14(std::int32_t flag);  // vtable +0x70

    // Atomically decrements the reference count and invokes slot 14 when it reaches zero.
    long Release();  // compared: 0xcd89b0

    std::uint8_t unk08[0x24];
    long         refCount;
};
static_assert(offsetof(MonitorAPO, refCount) == 0x2C, "refCount sits at 0x2C");
