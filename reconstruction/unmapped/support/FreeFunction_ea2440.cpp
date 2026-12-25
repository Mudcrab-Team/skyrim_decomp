// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xea2440 Functionea2440
// Adapted bodies: none.
#include "FreeFunction_ea2440.h"

// Releases both children, resets the node's data and returns a flagged node to the free list.
void Functionea2440(Pool_ea2440* a_pool, Node_ea2440* a_node)
{
    ReleaseChild_ea2440(a_pool, a_node->data->left);
    ReleaseChild_ea2440(a_pool, a_node->data->right);
    Data_ea2440* data = a_node->data;
    if (data->key) {
        Erase_ea2440(&a_pool->map, data);
    }
    Owner_ea2440* owner = a_node->owner;
    if (owner->pending && a_node == owner->last) {
        a_node->unk44 += owner->pending;
        owner->pending = 0;
    }
    a_node->data->key = nullptr;
    Extent_ea2440 extent = { a_node->unk42, a_node->owner->unk02, a_node->unk44, a_node->owner->unk04 };
    a_node->data->extent = extent;
    a_node->data->left = nullptr;
    a_node->data->right = nullptr;
    a_node->unk46 = 0;
    if (a_node->flags & 0x4000) {
        a_node->flags &= ~0x4000;
        Node_ea2440* list = &a_pool->freeList;
        a_node->prev = list->prev;
        a_node->next = list;
        list->prev->next = a_node;
        list->prev = a_node;
    }
}
