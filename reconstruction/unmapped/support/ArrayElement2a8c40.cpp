// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2a8c40 ArrayElement2a8c40::`vector deleting destructor'
// CI hash: 0x2a8c40 ??_EArrayElement2a8c40@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "ArrayElement2a8c40.h"

void ArrayElement2a8c40::Free(ArrayElement2a8c40* a_array)
{
    delete[] a_array;
}
