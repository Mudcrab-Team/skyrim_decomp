// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf95b10 ArrayElementf95b10::`vector deleting destructor'
// CI hash: 0xf95b10 ??_EArrayElementf95b10@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "ArrayElementf95b10.h"

void ArrayElementf95b10::Free(ArrayElementf95b10* a_array)
{
    delete[] a_array;
}
