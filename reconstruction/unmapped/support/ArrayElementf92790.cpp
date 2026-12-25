// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf92790 ArrayElementf92790::`vector deleting destructor'
// CI hash: 0xf92790 ??_EArrayElementf92790@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "ArrayElementf92790.h"

void ArrayElementf92790::Free(ArrayElementf92790* a_array)
{
    delete[] a_array;
}
