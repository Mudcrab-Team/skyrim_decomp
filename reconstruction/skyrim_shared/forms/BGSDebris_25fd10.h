// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BGSDebris_25fd10, Function25fd10, unk00, list, DebrisData_25fd10, Destroy_2600f0, flags, DebrisNode_25fd10, item, next, RemoveAll, DestroyFn, fn, context, IsEmpty, Remove, RemoveAndDestroy, data, node, prev, following: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct DebrisData_25fd10
{
    // guess: destroys the entry's contents and, when asked, frees it.
    void Destroy_2600f0(std::uint32_t flags);
};

// One link of a singly linked list whose head node is stored in place.
struct DebrisNode_25fd10
{
    using DestroyFn = void (*)(DebrisNode_25fd10*, void*);

    ~DebrisNode_25fd10() { RemoveAll(nullptr, nullptr); }

    void RemoveAll(DestroyFn fn, void* context);

    bool IsEmpty() const { return !next && !item; }

    // Unlinks the first node holding the item; the in-place head takes over its successor instead.
    void Remove(DebrisData_25fd10* data)
    {
        if (IsEmpty()) {
            return;
        }
        DebrisNode_25fd10* node = this;
        DebrisNode_25fd10* prev = this;
        for (; node; prev = node, node = node->next) {
            if (node->item == data) {
                if (node == this) {
                    if (DebrisNode_25fd10* following = next) {
                        next = following->next;
                        item = following->item;
                        following->next = nullptr;
                        delete following;
                    } else {
                        item = nullptr;
                    }
                } else {
                    prev->next = node->next;
                    node->next = nullptr;
                    delete node;
                }
                return;
            }
        }
    }

    // Unlinks the entry, then destroys it.
    void RemoveAndDestroy(DebrisData_25fd10* data)
    {
        if (data) {
            Remove(data);
            data->Destroy_2600f0(1);
        }
    }

    DebrisData_25fd10* item;   // 00
    DebrisNode_25fd10* next;   // 08
};
static_assert(sizeof(DebrisNode_25fd10) == 0x10, "a list node takes 0x10 bytes");

struct BGSDebris_25fd10
{
    void Function25fd10(DebrisData_25fd10* data);

    std::uint8_t unk00[0x28];
    DebrisNode_25fd10 list;   // 28
};
static_assert(offsetof(BGSDebris_25fd10, list) == 0x28, "list offset");
