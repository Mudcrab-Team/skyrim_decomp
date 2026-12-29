// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd50d30 Functiond50d30
// Adapted bodies: none
#include "FreeFunction_d50d30.h"

// Resizes the value array, destroying dropped values and default-constructing added ones.
void Functiond50d30(ValueArray_d50d30* array, std::size_t newSize)
{
    std::size_t oldSize = array->size;
    array->ResizeNoConstruct(array, newSize);
    if (newSize > oldSize) {
        ConstructRange_d50d30(array->data + oldSize, newSize - oldSize);
    }
}
