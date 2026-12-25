// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd37170 GFxASCharacter_d37170::DispatchEach
// Adapted bodies: none.
#include "GFxASCharacter_d37170.h"

// Dispatch an event once per set kind bit, each copy carrying a single kind.
void GFxASCharacter_d37170::DispatchEach(const Event_d37170* event, void* context)
{
    std::uint32_t bits = event->flags;
    bits = (bits & 0x55555555) + ((bits >> 1) & 0x55555555);
    bits = (bits & 0x33333333) + ((bits >> 2) & 0x33333333);
    bits = (bits & 0x0F0F0F0F) + ((bits >> 4) & 0x0F0F0F0F);
    const unsigned count = static_cast<std::uint8_t>(bits % 255);
    if (count == 1) {
        DispatchOne_d386e0(event, context);
        return;
    }
    unsigned dispatched = 0;
    for (std::uint32_t bit = 1; dispatched < count; bit <<= 1) {
        if (event->flags & bit) {
            Event_d37170 single = *event;
            ++dispatched;
            single.flags = bit;
            DispatchOne_d386e0(&single, context);
        }
    }
}
