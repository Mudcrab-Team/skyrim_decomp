// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfdfd60 (gamebryo/nimain/BSDebrisNode_fdfd60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// NiObject: EXE_RTTI; single inheritance in that order
// Adapted bodies: none
// Functionfe00a0, Ownerfe00a0: GUESS(low) STANDIN
// BSRangeNode, BSRangeNode::BSRangeNode: GUESS(low) STANDIN
#pragma once
#include "BSDebrisNode_fdfd60.h"

class Ownerfe00a0 : public BSRangeNode
{
public:
    Ownerfe00a0() : BSRangeNode() {}

    // Streaming factory: a new, default debris node.
    static NiObject* Functionfe00a0();
};
static_assert(sizeof(Ownerfe00a0) == 0x130, "a debris node is 0x130 bytes");
