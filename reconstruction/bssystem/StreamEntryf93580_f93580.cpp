// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xf8e300 (reconstruction/bssystem/StreamEntryf8e300_f8e300.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xf93580 StreamEntryf93580::dtor_vector
// CI hash: 0xf93580 ??_EStreamEntryf93580@@QEAAPEAXI@Z
// Adapted bodies: none
#include "StreamEntryf93580_f93580.h"

// Not compared: the array delete here makes the compiler emit the element's vector deleting destructor.
StreamEntryListf93580::~StreamEntryListf93580()
{
    delete[] entries;
}
