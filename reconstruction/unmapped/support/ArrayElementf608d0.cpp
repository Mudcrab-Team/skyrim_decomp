// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf608d0 ArrayElementf608d0::`vector deleting destructor'
// CI hash: 0xf608d0 ??_EArrayElementf608d0@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "ArrayElementf608d0.h"

void ArrayElementf608d0::Free(ArrayElementf608d0* a_array)
{
    delete[] a_array;
}
