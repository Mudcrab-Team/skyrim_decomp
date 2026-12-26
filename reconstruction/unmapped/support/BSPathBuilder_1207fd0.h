// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing); declarations of unmapped/support/BSPathBuilder_12081e0.h and IPathBuilderTracker_1204450.h, labelled there.
// Code origin: adapted from this project's reconstruction of 0x12081e0 (unmapped/support/BSPathBuilder_12081e0.h).
// BSPathBuilder1207fd0, BSPathBuilderTryEntry, BSPathBuilderTracker, BSPathBuilderFind, from, to, entry, toIndex, fromIndex: GUESS(low)
// BSPathBuilder: CRASHLOGGER_PDB(59818@2026.10.24); from unmapped/support/BSPathBuilder_12081e0.h
// BSPathBuilderFirstMessage, BSPathBuilderIndex, BSPathBuilderLastMessage, BSPathBuilderList, BSPathBuilderLog, BSPathBuilderNode, BSPathBuilderPairMessage, BSPathBuilderPoint, BSPathBuilderTryPair, capacity, count, flags, heap, local, nodes, storage: from unmapped/support/BSPathBuilder_12081e0.h, labelled there
// IPathBuilderTracker, PostMessage0: from unmapped/support/IPathBuilderTracker_1204450.h, labelled there
// list, node, builder, entries: GUESS(low)
#pragma once

#include "BSPathBuilder_12081e0.h"
#include "IPathBuilderTracker_1204450.h"

class BSPathBuilder1207fd0 : public BSPathBuilder
{
public:
    // Tries the destination entries first and falls back to the other node's own entry.
    bool FindVirtualNodeEntryPoint(BSPathBuilderNode* to, BSPathBuilderNode* from, BSPathBuilderPoint* entry);
};  // compared: 0x1207fd0

extern "C" {
// Tries to take an entry point from the other node's entries.
bool BSPathBuilderTryEntry(BSPathBuilder*, BSPathBuilderNode*, BSPathBuilderNode*, BSPathBuilderPoint*);
}
