// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xf92100 (reconstruction/bssystem/StreamEntryf92100_f92100.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x2a8ce0 StreamEntry2a8ce0::dtor_vector
// CI hash: 0x2a8ce0 ??_EStreamEntry2a8ce0@@QEAAPEAXI@Z
// Adapted bodies: none
#include "StreamEntry2a8ce0_2a8ce0.h"

// Not compared: the array delete here makes the compiler emit the element's vector deleting destructor.
StreamEntryList2a8ce0::~StreamEntryList2a8ce0()
{
    delete[] entries;
}
