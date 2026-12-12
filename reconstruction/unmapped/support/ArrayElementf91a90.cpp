// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf91a90 ArrayElementf91a90::`vector deleting destructor'
// CI hash: 0xf91a90 ??_EArrayElementf91a90@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "ArrayElementf91a90.h"

void ArrayElementf91a90::Free(ArrayElementf91a90* a_array)
{
    delete[] a_array;
}
