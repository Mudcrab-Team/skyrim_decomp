// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function124040, TreeNode_124040, Tree_124040, NodeAllocator_1243b0, their members and g_tree_369ae40: GUESS(low)
#pragma once

#include <cstddef>

struct TreeNode_124040
{
    TreeNode_124040* left;    // 00
    TreeNode_124040* parent;  // 08
    TreeNode_124040* right;   // 10
};
static_assert(offsetof(TreeNode_124040, parent) == 0x08, "parent offset");
static_assert(offsetof(TreeNode_124040, right) == 0x10, "right offset");

struct Tree_124040
{
    TreeNode_124040* head;  // 00
    std::size_t size;    // 08
};
static_assert(offsetof(Tree_124040, size) == 0x08, "size offset");

class NodeAllocator_1243b0
{
public:
    void Erase_1243b0(TreeNode_124040* a_root);  // callee at 0x1243b0, declared only
};

extern Tree_124040 g_tree_369ae40;

void Function124040(NodeAllocator_1243b0* a_allocator) noexcept;  // compared: 0x124040
