// Source exposure: mixed (the pinned image listing; skyrim_shared/pathfinding/NavMesh_4bc4b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none
// TransformPoints_eded80, rotation, translation, pointCount, in, out, i: GUESS(low); names chosen here
// Matrix4bc4b0, Point4bc4b0: from skyrim_shared/pathfinding/NavMesh_4bc4b0.h, labelled there
// entry, x, y, z: GUESS(low); the names skyrim_shared/pathfinding/NavMesh_4bc4b0.h gives these members
#pragma once

#include "NavMesh_4bc4b0.h"

// Turns each of the pointCount points of in with the rotation, adds the translation and stores the results in out,
// which must not be the same array as in.
void TransformPoints_eded80(const Matrix4bc4b0& rotation, const Point4bc4b0& translation, unsigned int pointCount,
    const Point4bc4b0* in, Point4bc4b0* out);
