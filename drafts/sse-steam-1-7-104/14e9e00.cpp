// Near miss: 87.88% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing and community declarations only
// 0x14e9e00 TreeItemArray14e9e00::Function14e9e00
// Adapted bodies: none
#include "include/14e9e00/BSTreeNode_14e9e00.h"

void TreeItemArray14e9e00::Function14e9e00(TreeItem14e9e00* const& a_item)
{
    std::uint32_t slot;
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> grower(this);
        slot = sizeHolder.AppendIndex(grower, capacity, sizeof(TreeItem14e9e00*));
    }
    if (slot != static_cast<std::uint32_t>(-1)) {
        data[slot] = a_item;
    }
}
