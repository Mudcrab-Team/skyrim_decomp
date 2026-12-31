// Source exposure: mixed (the pinned image listing; the sibling names of unmapped/support/FreeFunction_e7c900.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xe7c8f0 Functione7c8f0
// CI hash: 0xe7c8f0 ?Functione7c8f0@@YAXAEAUArrayPaged_e7c900@@P6A_NAEBUKerningPairType_e7c900@@1@Z@Z
// Adapted bodies: none
#include "FreeFunction_e7c8f0.h"

// Sorts all elements of the array in the order that a_less gives.
void Functione7c8f0(ArrayPaged_e7c900& a_array, bool (*a_less)(const KerningPairType_e7c900&, const KerningPairType_e7c900&))
{
    SortRange_e7c900(a_array, 0, a_array.size, a_less);
}
