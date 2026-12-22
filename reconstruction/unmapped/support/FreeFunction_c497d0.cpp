// Source exposure: mixed (the pinned image listing and its RTTI; declarations of the included unit header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc497d0 GetVtablec497d0
// CI hash: 0xc497d0 ?GetVtablec497d0@@YAPEBXXZ
// Adapted bodies: none
#include "FreeFunction_c497d0.h"

// Reads the table from an object that is made as if it had been loaded from a file. It is never destroyed.
const void* GetVtablec497d0()
{
    hkFinishLoadedObjectFlag flag;
    alignas(hkxNode) std::uint8_t storage[sizeof(hkxNode)];
    auto* object = new (storage) hkxNode(flag);
    return *reinterpret_cast<const void* const*>(object);
}
