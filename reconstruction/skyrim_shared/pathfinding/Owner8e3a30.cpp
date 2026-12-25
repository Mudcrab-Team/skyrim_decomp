// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x4f0a60 (skyrim_shared/pathfinding/BSNavmeshSearch_4f0a60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x8e3a30 Owner8e3a30::Function8e3a30
#include "Owner8e3a30.h"

// guess: same compiled code as matched 0x4f0a60 apart from relocated fields; its role here is not established.
void Owner8e3a30::Function8e3a30()
{
    SearchNode* node = nodes;
    if (node) {
        std::uint32_t remaining = nodeCount;
        while (remaining--) {
            if (node->holder) {
                node->Detach(&node->link);
                node->holder = nullptr;
            }
            ++node;
        }
    } else {
        nodeCount = 0;
    }
    openCount = nodeCount;
    closedCount = nodeCount;
    std::memset(scratch, 0, sizeof(scratch));
    tail118 = 0;
    tail120 = 0;
    tail128 = 0;
}
