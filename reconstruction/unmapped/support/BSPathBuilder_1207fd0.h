// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing); declarations of unmapped/support/BSPathBuilder_12081e0.h and IPathBuilderTracker_1204450.h, labelled there.
// Code origin: adapted from this project's reconstruction of 0x12081e0 (unmapped/support/BSPathBuilder_12081e0.h).
// BSPathBuilder1207fd0, BSPathBuilder1207fd0::FindVirtualNodeEntryPoint, BSPathBuilderTryEntry, BSPathBuilderTracker, BSPathBuilderFind, from, to, entry, toIndex, fromIndex: GUESS(low)
#pragma once

#include "BSPathBuilder_12081e0.h"
#include "IPathBuilderTracker_1204450.h"

class BSPathBuilder1207fd0 : public BSPathBuilder
{
public:
    // Finds the entry point of a virtual node, trying the destination node's entries first.
    bool FindVirtualNodeEntryPoint(BSPathBuilderNode* to, BSPathBuilderNode* from, BSPathBuilderPoint* entry);
};  // compared: 0x1207fd0

extern "C" {
// Tries to take an entry point from the other node's entries.
bool BSPathBuilderTryEntry(BSPathBuilder*, BSPathBuilderNode*, BSPathBuilderNode*, BSPathBuilderPoint*);
}
