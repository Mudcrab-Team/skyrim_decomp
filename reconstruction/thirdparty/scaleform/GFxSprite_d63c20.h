// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxSprite, Functiond63c20, GFxValueStandIn, VirtualSlot00..VirtualSlot32, tag, color, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxValueStandIn
{
    std::uint64_t tag;    // 00
    std::uint32_t color;  // 08
    std::uint8_t  flagsLo;  // 0C
    std::uint8_t  flagsHi;  // 0D
    std::uint16_t pad0E;    // 0E
};
static_assert(sizeof(GFxValueStandIn) == 0x10, "GFxValueStandIn size");
static_assert(offsetof(GFxValueStandIn, color) == 0x08, "GFxValueStandIn::color offset");
static_assert(offsetof(GFxValueStandIn, flagsLo) == 0x0C, "GFxValueStandIn::flagsLo offset");

class GFxSprite
{
public:
    virtual void VirtualSlot00();  // 00
    virtual void VirtualSlot01();  // 08
    virtual void VirtualSlot02();  // 10
    virtual void VirtualSlot03();  // 18
    virtual void VirtualSlot04();  // 20
    virtual void VirtualSlot05();  // 28
    virtual void VirtualSlot06();  // 30
    virtual void VirtualSlot07();  // 38
    virtual void VirtualSlot08();  // 40
    virtual void VirtualSlot09();  // 48
    virtual void VirtualSlot10();  // 50
    virtual void VirtualSlot11();  // 58
    virtual void VirtualSlot12();  // 60
    virtual void VirtualSlot13();  // 68
    virtual void VirtualSlot14();  // 70
    virtual void VirtualSlot15();  // 78
    virtual void VirtualSlot16();  // 80
    virtual void VirtualSlot17();  // 88
    virtual void VirtualSlot18();  // 90
    virtual void VirtualSlot19();  // 98
    virtual void VirtualSlot20();  // A0
    virtual void VirtualSlot21();  // A8
    virtual void VirtualSlot22();  // B0
    virtual void VirtualSlot23();  // B8
    virtual void VirtualSlot24();  // C0
    virtual void VirtualSlot25();  // C8
    virtual void VirtualSlot26();  // D0
    virtual void VirtualSlot27();  // D8
    virtual void VirtualSlot28();  // E0
    virtual void VirtualSlot29();  // E8
    virtual void VirtualSlot30();  // F0
    virtual void VirtualSlot31();  // F8
    virtual std::uint32_t VirtualSlot32(GFxValueStandIn* a_value);  // 100

    std::uint32_t Functiond63c20();  // 0xd63c20
};
