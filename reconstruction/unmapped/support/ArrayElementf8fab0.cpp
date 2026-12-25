// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf8fab0 ArrayElementf8fab0::`vector deleting destructor'
// CI hash: 0xf8fab0 ??_EArrayElementf8fab0@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "ArrayElementf8fab0.h"

void ArrayElementf8fab0::Free(ArrayElementf8fab0* a_array)
{
    delete[] a_array;
}
