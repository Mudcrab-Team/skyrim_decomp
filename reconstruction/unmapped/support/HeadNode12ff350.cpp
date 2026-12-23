// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12ff350 HeadNode12ff350::MakeHead
// CI hash: 0x12ff350 ?MakeHead@HeadNode12ff350@@QEAAPEAULink12ff350@1@XZ
// 0x1306fa0 HeadNode12ff350::MakeNode0
// CI hash: 0x1306fa0 ?MakeNode0@HeadNode12ff350@@QEAAPEAULink12ff350@1@XZ
// 0x1302d60 HeadNode12ff350::MakeNode<>
// CI hash: 0x1302d60 ??$MakeNode@AEBUpiecewise_construct_t@std@@V?$tuple@AEB_K@2@V?$tuple@$$V@2@@HeadNode12ff350@@QEAAPEAULink12ff350@0@AEBUpiecewise_construct_t@std@@$$QEAV?$tuple@AEB_K@3@$$QEAV?$tuple@$$V@3@@Z
// 0x13071d0 HeadNode12ff350::DropNode13071d0
// CI hash: 0x13071d0 ?DropNode13071d0@HeadNode12ff350@@QEAAXPEAULink12ff350@1@@Z
// 0x12ff470 HeadNode12ff350::Erase12ff470
// CI hash: 0x12ff470 ?Erase12ff470@HeadNode12ff350@@QEAAXPEAULink12ff350@1@@Z
// Adapted bodies: none.
#include "HeadNode12ff350.h"

// Gets a node, links it to itself and marks it black and nil; the node goes back if linking throws. The
// handler is the one of the standard tree, which links nodes through its allocator.
HeadNode12ff350::Link12ff350* HeadNode12ff350::MakeHead()
{
    Link12ff350* node = static_cast<Link12ff350*>(g_allocator3356368.acquire(sizeof(Link12ff350)));
    try {
        node->left = node;
        node->parent = node;
        node->right = node;
    } catch (...) {
        Release(node, 1);
        throw;
    }
    node->color = 1;
    node->isNil = 1;
    return node;
}

// Gets a node whose links all point at the head; the node goes back if linking throws. The
// handler is the one of the standard tree, which links nodes through its allocator.
HeadNode12ff350::Link12ff350* HeadNode12ff350::MakeNode0()
{
    Link12ff350* node = static_cast<Link12ff350*>(g_allocator3356368.acquire(sizeof(Link12ff350)));
    try {
        node->left = head;
        node->parent = head;
        node->right = head;
    } catch (...) {
        Release(node, 1);
        throw;
    }
    return node;
}

// The node builder for a key passed piecewise with an empty mapped value.
template HeadNode12ff350::Link12ff350* HeadNode12ff350::MakeNode<const std::piecewise_construct_t&, std::tuple<const std::uint64_t&>, std::tuple<>>(
    const std::piecewise_construct_t&, std::tuple<const std::uint64_t&>&&, std::tuple<>&&);

// Releases the node's shared object, then frees the node. It does what FreeNode does, in a copy of its own.
void HeadNode12ff350::DropNode13071d0(Link12ff350* a_node)
{
    a_node->value.~Value();
    Free13071d0(a_node);
}

// Recurses down the right side and walks the left side, dropping each node passed.
void HeadNode12ff350::Erase12ff470(Link12ff350* a_root)
{
    for (Link12ff350* node = a_root; !node->isNil; a_root = node) {
        Erase12ff470(node->right);
        node = node->left;
        DropNode13071d0(a_root);
    }
}
