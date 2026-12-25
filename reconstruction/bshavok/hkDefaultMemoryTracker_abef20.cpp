// Source exposure: mixed (the pinned image listing and its run-time type information; locations in FNV, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xabef20 hkDefaultMemoryTracker::~hkDefaultMemoryTracker
// CI hash: 0xabef20 ??1hkDefaultMemoryTracker@@UEAA@XZ
// Adapted bodies: none
#include "hkDefaultMemoryTracker_abef20.h"

// emission helper, not compared: this constructor has no address claim. It is defined so the
// compiler also writes the implicit destructor, where the members and bases give back what they hold.
hkDefaultMemoryTracker::hkDefaultMemoryTracker()
{
}
