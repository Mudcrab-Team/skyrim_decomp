// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeadNode12ff350, Link12ff350, left, parent, right, color, isNil, value, Item12ff350, Value, head: GUESS(low) STANDIN; a tree node builder whose owner is unknown
// MakeHead, MakeNode0, MakeNode, Release, FreeNode, DropNode13071d0, Erase12ff470, a_root, Free13071d0, a_memory, a_node, a_count, a_args: GUESS(low) STANDIN
// g_allocator3356368, acquire, release: GUESS(low) STANDIN; declared in the included header, which labels them
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <tuple>
#include <utility>

#include "Allocator3356368.h"

// The object the mapped pointers own; only its address is used.
struct Item12ff350;

// Hands memory back while both hooks are set. It is noexcept, which gives the inlined call its own unwind state.
inline void Free13071d0(void* a_memory) noexcept
{
    if (g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_memory);
    }
}

// Builds the nodes of an ordered tree whose head node is the first member.
// Partial view of HeadNode12ff350: only the head pointer.
class HeadNode12ff350
{
public:
    // The key and the shared object a node carries.
    using Value = std::pair<const std::uint64_t, std::shared_ptr<Item12ff350>>;

    // A tree node.
    struct Link12ff350
    {
        Link12ff350*        left;    // 00
        Link12ff350*        parent;  // 08
        Link12ff350*        right;   // 10
        std::uint8_t color;   // 18
        std::uint8_t isNil;   // 19
        Value        value;   // 20
    };
    static_assert(sizeof(Link12ff350) == 0x38, "Link12ff350 size");

    // A new head node that points at itself.
    Link12ff350* MakeHead();

    // A new node whose three links point at the head.
    Link12ff350* MakeNode0();

    // A new red node whose value is built from a_args; the node is freed if building throws.
    template <class... Args>
    Link12ff350* MakeNode(Args&&... a_args)
    {
        Link12ff350* node = MakeNode0();
        node->color = 0;
        node->isNil = 0;
        try {
            ::new (static_cast<void*>(&node->value)) Value(std::forward<Args>(a_args)...);
        } catch (...) {
            FreeNode(node);
            throw;
        }
        return node;
    }

    // Not reconstructed here: hands a_count nodes back.
    void Release(Link12ff350* a_node, std::size_t a_count);

    // Not reconstructed here: destroys a node's value and hands the node back.
    void FreeNode(Link12ff350* a_node);

    // Destroys a node's value and hands the node back.
    void DropNode13071d0(Link12ff350* a_node);

    // Frees every node below and including a_root.
    void Erase12ff470(Link12ff350* a_root);

    Link12ff350* head;  // 00
};
