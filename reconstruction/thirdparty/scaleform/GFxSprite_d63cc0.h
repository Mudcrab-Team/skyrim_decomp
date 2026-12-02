// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxSprite, Functiond63cc0, GFxSpriteRecord, VirtualSlot00 to VirtualSlot32: GUESS(low)
#pragma once

#include <cstdint>

struct GFxSpriteRecord
{
    std::uint64_t value00;  // 00
    std::uint32_t value08;  // 08
    std::uint8_t  value0C;  // 0C
    std::uint8_t  value0D;  // 0D
    std::uint16_t pad0E;    // 0E
};
static_assert(sizeof(GFxSpriteRecord) == 0x10, "GFxSpriteRecord size");

class GFxSprite
{
public:
    virtual void VirtualSlot00();                             // slot 00
    virtual void VirtualSlot01();                             // slot 01
    virtual void VirtualSlot02();                             // slot 02
    virtual void VirtualSlot03();                             // slot 03
    virtual void VirtualSlot04();                             // slot 04
    virtual void VirtualSlot05();                             // slot 05
    virtual void VirtualSlot06();                             // slot 06
    virtual void VirtualSlot07();                             // slot 07
    virtual void VirtualSlot08();                             // slot 08
    virtual void VirtualSlot09();                             // slot 09
    virtual void VirtualSlot10();                             // slot 10
    virtual void VirtualSlot11();                             // slot 11
    virtual void VirtualSlot12();                             // slot 12
    virtual void VirtualSlot13();                             // slot 13
    virtual void VirtualSlot14();                             // slot 14
    virtual void VirtualSlot15();                             // slot 15
    virtual void VirtualSlot16();                             // slot 16
    virtual void VirtualSlot17();                             // slot 17
    virtual void VirtualSlot18();                             // slot 18
    virtual void VirtualSlot19();                             // slot 19
    virtual void VirtualSlot20();                             // slot 20
    virtual void VirtualSlot21();                             // slot 21
    virtual void VirtualSlot22();                             // slot 22
    virtual void VirtualSlot23();                             // slot 23
    virtual void VirtualSlot24();                             // slot 24
    virtual void VirtualSlot25();                             // slot 25
    virtual void VirtualSlot26();                             // slot 26
    virtual void VirtualSlot27();                             // slot 27
    virtual void VirtualSlot28();                             // slot 28
    virtual void VirtualSlot29();                             // slot 29
    virtual void VirtualSlot30();                             // slot 30
    virtual void VirtualSlot31();                             // slot 31
    virtual void VirtualSlot32(GFxSpriteRecord* a_record);   // slot 32

    void Functiond63cc0();
};
