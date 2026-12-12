// Source exposure: mixed (the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xd36f90 (thirdparty/scaleform/ValueArrayd36f90_d36f90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xd65850 ValueArrayd65850::Resize
#include "ValueArrayd65850_d65850.h"

// guess: same compiled code as matched 0xd36f90 apart from relocated fields; its role here is not established.
void ValueArrayd65850::Resize(const void* heapOwner, std::uint64_t newSize)
{
    const std::uint64_t oldSize = size;
    if (newSize < oldSize) {
        DestructBackwardd65850(data + newSize, oldSize - newSize);
        if (newSize < (capacity >> 1)) {
            Reserve(heapOwner, newSize);
        }
    } else if (newSize >= capacity) {
        Reserve(heapOwner, newSize + (newSize >> 2));
    }
    size = newSize;
}
