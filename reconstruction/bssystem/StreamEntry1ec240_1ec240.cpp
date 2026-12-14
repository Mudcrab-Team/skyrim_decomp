// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xf92100 (reconstruction/bssystem/StreamEntryf92100_f92100.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x1ec240 StreamEntry1ec240::dtor_vector
// CI hash: 0x1ec240 ??_EStreamEntry1ec240@@QEAAPEAXI@Z
// Adapted bodies: none
#include "StreamEntry1ec240_1ec240.h"

// Not compared: the array delete here makes the compiler emit the element's vector deleting destructor.
StreamEntryList1ec240::~StreamEntryList1ec240()
{
    delete[] entries;
}
