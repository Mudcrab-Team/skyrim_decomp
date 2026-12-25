// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1135bb0 BoundsTree16::UpdateNode
// CI hash: 0x1135bb0 ?UpdateNode@BoundsTree16@@QEAAXPEAUTreeNode16@@GG@Z
// Adapted bodies: none
#include "BoundsTree16_1135bb0.h"

// Links a node to its parent and children and refits its box from below.
void BoundsTree16::UpdateNode(TreeNode16* a_node, std::uint16_t a_index, std::uint16_t a_parent)
{
    a_node->parent = a_parent;
    if ((a_node->flags & 0x8000) == 0) {
        TreeNode16* left = nodes.Get(a_node->left);
        TreeNode16* right = nodes.Get(a_node->right);
        left->flags &= 0x8000;
        left->flags |= a_index;
        right->flags &= 0x8000;
        right->flags |= a_index;
        UpdateNode(left, a_node->left, a_node->right);
        UpdateNode(right, a_node->right, a_parent);
        a_node->minimum = _mm_min_ps(left->minimum, right->minimum);  // the smaller of each lane
        a_node->maximum = _mm_max_ps(left->maximum, right->maximum);  // the larger of each lane
    }
}
