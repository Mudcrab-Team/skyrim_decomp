// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/LocalPointerArray_1b2b10.h; leaves/HavokRouterArrayDeallocators.h; unmapped/support/FreeFunction_aa77d0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10d1190 Function10d1190
// CI hash: 0x10d1190 ?Function10d1190@@YAXPEAUObject_10d1190@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141de0000_b_o2.cpp:383
// Adapted bodies: Function10d1190, from src/f4staging/f4blk_141de0000_b_o2.cpp (0x141deb640) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_10d1190.h"

// Releases the elements from the last to the first, frees the storage when the top capacity bit is clear, releases the member before the array and gives the object the other class's virtual functions.
void Function10d1190(Object_10d1190* object)
{
    void** data = object->data;
    for (int index = (int)object->size - 1; index >= 0; --index) {
        Functionaa77d0(&data[index]);
    }
    std::uint32_t capacity = object->capacity;
    object->size = 0;
    if ((int)capacity >= 0) {
        GetArrayHeap().BlockFree(object->data, (capacity & 0x3fffffff) * 8);
    }
    object->data = 0;
    object->capacity = 0x80000000;
    Functionaa77d0(&object->unk18);
    object->vtable = TableTarget1820b98;
}
