// Build sse-steam-1-7-104. Source exposure: binary-analysis (class names and bases from the image's
// RTTI; the object size and the inlined destructor body from the pinned image listing).
// Labels: v2
// SPDX-License-Identifier: CC0-1.0
// 0x3f9190 hkConstraintCinfo::~hkConstraintCinfo
// CI hash: 0x3f9190 ??1hkConstraintCinfo@@UEAA@XZ
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
#include "hkConstraintCinfo.h"

// Releases the constraint data through the setter while the class vftable is current.
hkConstraintCinfo::~hkConstraintCinfo()
{
    SetConstraintData(nullptr);
}
