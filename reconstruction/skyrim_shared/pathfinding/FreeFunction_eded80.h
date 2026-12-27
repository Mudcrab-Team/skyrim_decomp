// Source exposure: mixed (the pinned image listing; the included gamebryo/nimain/NiTransform_3508d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none
// TransformPoints_eded80, rotation, translation, pointCount, in, out, i: GUESS(low); names chosen here
// NiMatrix3, NiPoint3, entry, x, y, z: from gamebryo/nimain/NiTransform_3508d0.h, labelled there
#pragma once

#include "../../gamebryo/nimain/NiTransform_3508d0.h"

// Turns each of the pointCount points of in with the rotation, adds the translation and stores the results in out,
// which must not be the same array as in.
void TransformPoints_eded80(const NiMatrix3& rotation, const NiPoint3& translation, unsigned int pointCount,
    const NiPoint3* in, NiPoint3* out);
