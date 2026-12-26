// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; the choice of the entry follows RegisterStreamables (reconstruction/unmapped/support/bhkNiTriStripsShape_108a6d0.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x108b2e0 bhkNiTriStripsShape_108b2e0::GetFilterInfo
// CI hash: 0x108b2e0 ?GetFilterInfo@bhkNiTriStripsShape_108b2e0@@QEBAII@Z
// Adapted bodies: none
#include "bhkNiTriStripsShape_108b2e0.h"

// Returns the filter word of the strips a shape key points into, or the shape's own word for the invalid key.
// The top bits of a key hold the number of the strips.
std::uint32_t bhkNiTriStripsShape_108b2e0::GetFilterInfo(std::uint32_t a_key) const
{
    if (a_key == kWholeShape) {
        return unk20;
    }
    const StripsEntry& entry = referencedObject ? referencedObject->entries[a_key >> kStripIndexShift] : g_emptyStripsEntry;
    const auto*        data = static_cast<const StripsDataWithFilter*>(entry.data);
    return data ? data->filterInfo : 0;
}
