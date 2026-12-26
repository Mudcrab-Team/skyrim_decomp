// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ObjectListStorage_4529c0::ConstructItems.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4529c0 ObjectListStorage_4529c0::ConstructItems
// CI hash: 0x4529c0 ?ConstructItems@ObjectListStorage_4529c0@@QEAAXIIAEBVObjectListItem_4529c0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_f_o2.cpp:884
// Adapted bodies: ObjectListStorage_4529c0::ConstructItems.
#include "ObjectListStorage_4529c0.h"

// Copies aP0 into aiCount slots starting at aiStartIndex using placement new.
void ObjectListStorage_4529c0::ConstructItems(unsigned int aiStartIndex, unsigned int aiCount, const ObjectListItem_4529c0& aP0)
{
    ObjectListItem_4529c0* p = data + aiStartIndex;
    for (unsigned int i = 0; i < aiCount; ++i) {
        ::new (p) ObjectListItem_4529c0(aP0);
        ++p;
    }
}
