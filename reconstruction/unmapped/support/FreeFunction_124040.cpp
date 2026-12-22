// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x124040 Function124040
// CI hash: 0x124040 ?Function124040@@YAXPEAVNodeAllocator_1243b0@@@Z
#include "FreeFunction_124040.h"

// Erases every node of the global tree and resets the head links and the count.
void Function124040(NodeAllocator_1243b0* a_allocator) noexcept
{
    TreeNode_124040* head = g_tree_369ae40.head;
    a_allocator->Erase_1243b0(head->parent);
    g_tree_369ae40.head->parent = head;
    g_tree_369ae40.head->left = head;
    g_tree_369ae40.head->right = head;
    g_tree_369ae40.size = 0;
}
