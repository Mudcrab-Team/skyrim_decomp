// Source exposure: mixed (2013 linker map and CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged BSTArrayResizeConstruct::Op773050 (reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp), rewritten as members of the array template; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArray_ff9a30, SetSize, ConstructDefaultItems: SYMBOLS(tesv-2013-map); the map gives BSTArray, the suffix is ours
// Grow, Element, a_capacity, a_count, a_first, a_size, ok: GUESS(low)
// NiFrustumPlanes, BSCompoundFrustum, BSCompoundFrustum::planes: CRASHLOGGER_PDB(59818@2026.10.24); the first is declared in NiFrustumPlanes_fe8200.h, the others are only named here
// The element type is a deduction: every caller is a method of BSCompoundFrustum, whose planes are such an array, and the map has SetSize for this type.
// Adapted bodies: BSTArray_ff9a30::SetSize and BSTArray_ff9a30::Grow, from BSTArrayResizeConstruct::Op773050 in reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp
#pragma once

#include <cstdint>

#include "../gamebryo/nimain/NiFrustumPlanes_fe8200.h"
#include "../unmapped/wrappers/BSTArrayResizeConstruct.h"

static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

// An engine array on the general heap. The merged BSTArray in bscore/BSTArray.h declares neither SetSize nor the calls that make room.
template <class Element>
class BSTArray_ff9a30 : public BSTArrayHeap
{
public:
    // Gives the array a_size elements, constructing the ones it gains; false when there is no room for them.
    bool SetSize(std::uint32_t a_size)
    {
        bool ok = true;
        if (a_size != 0) {
            if (a_size == size) {
                // Already as long as asked. ok is true here in any case; the assignment and its branch are kept
                // because the function does not match when the other cases stand under a_size != size instead.
                ok = true;
            } else if (a_size > capacity) {
                ok = Grow(a_size);
                if (ok) {
                    ConstructDefaultItems(size, a_size - size);
                }
            } else if (a_size >= size) {
                ConstructDefaultItems(size, a_size - size);
            }
        }
        if (ok) {
            size = a_size;
        }
        return ok;
    }

    // Makes room for a_capacity elements and keeps the ones already stored.
    bool Grow(std::uint32_t a_capacity)
    {
        return capacity == 0 ? ArrayAlloc_ce0cd0(this, a_capacity, sizeof(Element)) : ArrayRealloc_ce0d50(this, a_capacity, size, 0, 0, sizeof(Element));
    }

    // Default-constructs a_count elements from a_first on.
    void ConstructDefaultItems(std::uint32_t a_first, std::uint32_t a_count);  // callee at 0xff9930
};
static_assert(sizeof(BSTArray_ff9a30<NiFrustumPlanes>) == 0x18, "BSTArray_ff9a30 size");
