// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf94840 ArrayElementf94840::`vector deleting destructor'
// CI hash: 0xf94840 ??_EArrayElementf94840@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "ArrayElementf94840.h"

void ArrayElementf94840::Free(ArrayElementf94840* a_array)
{
    delete[] a_array;
}
