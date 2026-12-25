// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1135c80 BoundsTree32::UpdateNode
// CI hash: 0x1135c80 ?UpdateNode@BoundsTree32@@QEAAXPEAUTreeNode32@@II@Z
// Adapted bodies: none
#include "BoundsTree32_1135c80.h"

// Links a node to its parent and children and refits its box from below.
void BoundsTree32::UpdateNode(TreeNode32* a_node, std::uint32_t a_index, std::uint32_t a_parent)
{
    a_node->parent = a_parent;
    if ((a_node->flags & 0x80000000) == 0) {
        TreeNode32* left = nodes.Get(a_node->left);
        TreeNode32* right = nodes.Get(a_node->right);
        left->flags &= 0x80000000;
        left->flags |= a_index;
        right->flags &= 0x80000000;
        right->flags |= a_index;
        UpdateNode(left, a_node->left, a_node->right);
        UpdateNode(right, a_node->right, a_parent);
        a_node->minimum = _mm_min_ps(left->minimum, right->minimum);  // the smaller of each lane
        a_node->maximum = _mm_max_ps(left->maximum, right->maximum);  // the larger of each lane
    }
}
