// Source exposure: mixed (Fallout 4 sibling f4_decomp; the pinned image listing; the included skyrim_shared/pathfinding/FreeFunction_12431f0.h, labelled there).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: IterateOverArc, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:166 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:166
// IterateOverArc, NodeAndTangentFunctor, WaterNodeAndTangentModifyFunctor, AngleSinCos, AngleSinCosArc, BSFastNavmeshEdgeLocation, BSPathSmootherPOV, BSPathSmootherRayCast: from skyrim_shared/pathfinding/FreeFunction_12431f0.h, labelled there
// Start, End, Dir, GetAngleLength, Advance, SphereData, SimpleCheckArcAgainstNavMesh, COUNTERCLOCKWISE: from skyrim_shared/pathfinding/FreeFunction_12431f0.h, labelled there
// arFunctor, arPOV, arArc, arEntryLocation, arExitLocation, afStepAngle, success, angleLength, stepCount, stepLength, stepAngle, step, currentLocation, currentArc, index, newLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "FreeFunction_12431f0.h"
