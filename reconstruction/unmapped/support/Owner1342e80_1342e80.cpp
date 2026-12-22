// Source exposure: mixed (the pinned image listing; skyrim_shared/conditions/ConditionalVirtualCall.h, binary-analysis labels).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1342e80 Owner1342e80::Function1342e80
// Adapted bodies: none.
// CI hash: 0x1342e80 ?Function1342e80@Owner1342e80@@UEAA?AVHolder1342e80@@_K@Z
#include "Owner1342e80_1342e80.h"

// Asks the factory for an object, stores a_value in its value90, and returns the object with
// ConditionalCallAt1309e30, which releases it. The factory's holder is emptied before it is destroyed.
Holder1342e80 Owner1342e80::Function1342e80(std::uint64_t a_value)
{
    Holder1342e80 created = factory21fc0->Create1342e80();
    created.data->value90 = a_value;
    Object1342e80* object = created.data;
    created.data = nullptr;
    return Holder1342e80(object, &ConditionalCallAt1309e30);
}
