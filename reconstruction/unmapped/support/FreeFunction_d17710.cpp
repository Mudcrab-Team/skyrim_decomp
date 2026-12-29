// 0xd17710 Functiond17710
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_d17710.h"

// Resizes the array and clears the flag of every newly added element.
void Functiond17710(Array_d17710* arr, std::size_t newSize)
{
    std::size_t oldSize = arr->size;
    ResizeNoConstruct_d17710(arr, arr, newSize);
    if (newSize > oldSize) {
        ConstructArray_d17710(arr->data + oldSize, newSize - oldSize);
    }
}
