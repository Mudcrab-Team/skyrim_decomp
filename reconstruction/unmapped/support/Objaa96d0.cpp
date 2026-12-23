// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through hkMultiThreadCheck_aa96a0.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xaa96d0 Objaa96d0::Functionaa96d0
// CI hash: 0xaa96d0 ?Functionaa96d0@Objaa96d0@@SAXPEAVhkMultiThreadCheck@@@Z
// Adapted bodies: none.
#include "Objaa96d0.h"

// Clears the top bit of the mark count.
void Objaa96d0::Functionaa96d0(hkMultiThreadCheck* a_check)
{
    a_check->markCount &= 0x7FFF;
}
