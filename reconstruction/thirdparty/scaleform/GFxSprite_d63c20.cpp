// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd63c20 GFxSprite::Functiond63c20
// CI hash: 0xd63c20 ?Functiond63c20@GFxSprite@@QEAAIXZ
// Adapted bodies: none
#include "GFxSprite_d63c20.h"

// Builds a 16-byte value with a fixed tag and color and passes it to the virtual at slot 32
// (offset 0x100); returns that call's result unchanged. Owner kept as GFxSprite: no evidence
// in the listing or the PDB facts points to another class.
std::uint32_t GFxSprite::Functiond63c20()
{
    GFxValueStandIn value;
    value.tag = 0x1000002;
    value.color = 0xFF000000;
    value.flagsLo = 0;
    value.flagsHi = 0;
    return VirtualSlot32(&value);
}
