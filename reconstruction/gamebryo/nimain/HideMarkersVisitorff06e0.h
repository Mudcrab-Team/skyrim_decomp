// Source exposure: mixed (the pinned image listing; the included header gamebryo/nimain/FreeFunction_226510.h, labelled there)
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the visitor and the walk are those of gamebryo/nimain/FreeFunction_226510.h.
// HideMarkersVisitorff06e0: GUESS(low)
// HideMarkersVisitor226510, TraverseScenegraphObjects, BSVisitControl, NiAVObject: from gamebryo/nimain/FreeFunction_226510.h and the headers it includes, labelled there
// Adapted bodies: none
#pragma once

#include "FreeFunction_226510.h"

// The visitor of the second copy of the walk. The game has the walk twice with the same code, one calling itself at
// 0x226510 and one at 0xff06e0, so the two visitors are two types; guess: each comes from its own source file.
struct HideMarkersVisitorff06e0 : HideMarkersVisitor226510
{
};
