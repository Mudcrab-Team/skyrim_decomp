// Source exposure: mixed (the image's run-time type information; class layout and member names from the CrashLogger PDB table through the included header; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00980000_o2_3.cpp:697 resembles ~hkStatisticsCollector (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// 0xab0950 hkStatisticsCollector::~hkStatisticsCollector
// CI hash: 0xab0950 ??1hkStatisticsCollector@@UEAA@XZ
// Adapted bodies: none.
#include "Objab0950.h"

// Forgets the client data, which the collector does not own.
// NOTE: the original clears the pointer although the object is going away, so nothing can read it afterwards.
// The merged 0x1116c00 (bshavok/hkpMoppCachedShapeMediator_1116c00) does the same with the shapes it only refers to.
hkStatisticsCollector::~hkStatisticsCollector()
{
    m_clientData = nullptr;
}
