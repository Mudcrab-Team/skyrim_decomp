// Source exposure: mixed (the pinned image listing; symbol files of sibling builds; community declarations; solved units of this project).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: written from the pinned image listing; the same steps are part of the merged BGSTerrainManager_516750.cpp
// Adapted bodies: none
// cornerX, cornerY, node, found: GUESS(low)
// 0x516500 BGSTerrainManager::SetNeedsImmediateUpdate
#include "BGSTerrainManager_516500.h"

// Puts the node of the largest level that holds the middle of a cell on the list of immediate updates, unless it is on it already.
void BGSTerrainManager::SetNeedsImmediateUpdate(const int& a_cellX, const int& a_cellY)
{
    const float cornerY = static_cast<float>(CellToWorldCoord(a_cellY));
    const float cornerX = static_cast<float>(CellToWorldCoord(a_cellX));
    BGSTerrainNode* const node = GetNodeForPoint(
        NiPoint3(cornerX + g_cellLength18215d4 * 0.5f, cornerY + g_cellLength18215d4 * 0.5f, 0.0f), maxLevel);
    if (node) {
        immediateUpdateLock.Lock();
        bool found = false;
        for (std::uint32_t i = 0; i < immediateUpdates.QSize(); ++i) {
            if (immediateUpdates[i] == node) {
                found = true;
            }
        }
        if (!found) {
            immediateUpdates.Add(node);
            node->nodeState |= BGSTerrainNode::kNeedsUpdate;
        }
        immediateUpdateLock.Unlock();
    }
}
