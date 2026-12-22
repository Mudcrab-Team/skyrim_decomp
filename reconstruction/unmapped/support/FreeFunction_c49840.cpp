// Source exposure: mixed (the pinned image listing and its RTTI; declarations of the included unit header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc49840 GetVtablec49840
// CI hash: 0xc49840 ?GetVtablec49840@@YAPEBXXZ
// Adapted bodies: none
#include "FreeFunction_c49840.h"

// Reads the table from an object that is made as if it had been loaded from a file. It is never destroyed.
const void* GetVtablec49840()
{
    hkFinishLoadedObjectFlag flag;
    alignas(hkxScene) std::uint8_t storage[sizeof(hkxScene)];
    auto* object = new (storage) hkxScene(flag);
    return *reinterpret_cast<const void* const*>(object);
}
