// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AutoMemContext: SYMBOLS(fo4-pdb) STANDIN
// Queue19c710, Node19c710, pad00, entries, queue, first, second, unk18, unk20, Function19c710: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <new>
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

struct Queue19c710
{
    std::uint8_t            pad00[0x20];  // 00
    std::uint64_t* volatile entries;      // 20
};
static_assert(offsetof(Queue19c710, entries) == 0x20, "entries offset");

struct Node19c710
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static void operator delete(void*, std::size_t) noexcept {}

    Node19c710(Queue19c710* a_queue, std::uint64_t* a_first, std::uint64_t* a_second) :
        queue(a_queue),
        first(a_first),
        second(a_second),
        unk18(0),
        unk20(0)
    {
    }

    Queue19c710*   queue;   // 00
    std::uint64_t* first;   // 08
    std::uint64_t* second;  // 10
    std::uint32_t  unk18;   // 18
    std::uint64_t  unk20;   // 20
};
static_assert(sizeof(Node19c710) == 0x28, "Node19c710 size");

Node19c710* Function19c710(Queue19c710* a_queue, std::uint32_t a_index);  // compared: 0x19c710
