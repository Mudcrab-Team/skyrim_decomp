// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; thirdparty/scaleform/ResourceBinding_d80f00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Ownerd80e50, type, resource, bindIndex, a_binding, data, ReadEntryd80e50, a_out, a_index, entry, found: GUESS(low); names chosen here
// ResourceBase, ResourceHandle, ResourceBinding, AddRef, Release, ReportBadIndex, valid, count, entries, aux: from thirdparty/scaleform/ResourceBinding_d80f00.h, labelled there
// Ownerd80e50::Functiond80e50: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/ResourceBinding_d80f00.h"

class Ownerd80e50
{
public:
    // guess: returns the pointer itself for type zero, otherwise the bound entry at the index;
    // an index that cannot be read directly goes to the binding's ReportBadIndex.
    ResourceBase* Functiond80e50(ResourceBinding* a_binding) const;  // compared: 0xd80e50

    std::int32_t type;  // 00
    union
    {
        ResourceBase* resource;   // 08
        std::uint32_t bindIndex;  // 08
    };
};
static_assert(offsetof(Ownerd80e50, resource) == 0x8, "resource offset");
