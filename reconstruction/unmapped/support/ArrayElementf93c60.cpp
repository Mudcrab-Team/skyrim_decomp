// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf93c60 ArrayElementf93c60::`vector deleting destructor'
// CI hash: 0xf93c60 ??_EArrayElementf93c60@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "ArrayElementf93c60.h"

void ArrayElementf93c60::Free(ArrayElementf93c60* a_array)
{
    delete[] a_array;
}
