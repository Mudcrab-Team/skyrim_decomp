// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xf90aa0 (reconstruction/bssystem/BSStream_f90aa0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xf92bc0 BSStream::Functionf92bc0
// CI hash: 0xf92bc0 ?Functionf92bc0@BSStream@@SAXPEAUBSStreamEntryf92bc0@@@Z
// Adapted bodies: none
#include "BSStream_f92bc0.h"

void BSStream::Functionf92bc0(BSStreamEntryf92bc0* a_entries)
{
    delete[] a_entries;
}
