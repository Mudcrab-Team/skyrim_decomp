// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xf92100 (reconstruction/bssystem/StreamEntryf92100_f92100.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xf92e30 StreamEntryf92e30::dtor_vector
// CI hash: 0xf92e30 ??_EStreamEntryf92e30@@QEAAPEAXI@Z
// Adapted bodies: none
#include "StreamEntryf92e30_f92e30.h"

// Not compared: the array delete here makes the compiler emit the element's vector deleting destructor.
StreamEntryListf92e30::~StreamEntryListf92e30()
{
    delete[] entries;
}
