// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf96d20 ArrayElementf96d20::`vector deleting destructor'
// CI hash: 0xf96d20 ??_EArrayElementf96d20@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "ArrayElementf96d20.h"

void ArrayElementf96d20::Free(ArrayElementf96d20* a_array)
{
    delete[] a_array;
}
