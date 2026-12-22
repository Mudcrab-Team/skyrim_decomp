// Source exposure: mixed (the pinned image listing; skyrim_shared/conditions/ConditionalVirtualCall.h, binary-analysis labels).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1342e80 (unmapped/support/Owner1342e80_1342e80): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1374cf0 Owner1374cf0::Function1374cf0
// Adapted bodies: none.
// CI hash: 0x1374cf0 ?Function1374cf0@Owner1374cf0@@UEAA?AVHolder1374cf0@@_K@Z
#include "Owner1374cf0_1374cf0.h"

// Asks the factory for an object, stores a_value in its value90, and returns the object with
// ConditionalCallAt1309e30, which releases it. The factory's holder is emptied before it is destroyed.
Holder1374cf0 Owner1374cf0::Function1374cf0(std::uint64_t a_value)
{
    Holder1374cf0 created = factory21fc0->Create1374cf0();
    created.data->value90 = a_value;
    Object1374cf0* object = created.data;
    created.data = nullptr;
    return Holder1374cf0(object, &ConditionalCallAt1309e30);
}
