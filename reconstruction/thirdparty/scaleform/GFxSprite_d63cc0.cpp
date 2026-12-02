// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd63cc0 GFxSprite::Functiond63cc0
// CI hash: 0xd63cc0 ?Functiond63cc0@GFxSprite@@QEAAXXZ
// Adapted bodies: none
#include "GFxSprite_d63cc0.h"

// Builds a fixed three-field record on the stack and passes it to virtual slot 32 of this object.
void GFxSprite::Functiond63cc0()
{
    GFxSpriteRecord record;
    record.value00 = 0x1000007u;
    record.value08 = 0xFF000000u;
    record.value0C = 0;
    record.value0D = 0;
    VirtualSlot32(&record);
}
