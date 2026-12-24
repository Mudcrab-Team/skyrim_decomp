// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and sibling symbol-file names through MemoryManager.h).
// Code origin: declarations follow the cited sibling and the pinned image listing; the block list is written from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_6_o2.cpp:9
// ShutdownSceneObjectTypes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_typeName: GUESS(low) STANDIN
// MemoryBlockf06770, BlockListf06770, Kind, operator delete, FreeAll, next, first, last, a_block, block: GUESS(low) STANDIN; what the blocks hold is not known
// g_sceneTypesRegisteredf06770: GUESS(low) STANDIN
// UnregisterTypeee5690, ShutdownPartef2ba0, ShutdownPartf11e50, ShutdownPartf12c90, ShutdownPartf0efc0, ShutdownPartee5930, ShutdownPartf059b0, ShutdownPartf1a900: GUESS(low) STANDIN
// MemoryManager: declared in bscore/MemoryManager.h
#pragma once

#include <cstdint>

#include "bscore/MemoryManager.h"

// One block of memory on a list of blocks.
struct MemoryBlockf06770
{
    static void operator delete(void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }

    MemoryBlockf06770* next;  // 00
};

// A list of blocks with its two ends, kept in static members: there is one for each kind of block.
template <std::int32_t Kind>
class BlockListf06770
{
public:
    // Gives all blocks back to the heap.
    static void FreeAll()
    {
        MemoryBlockf06770* block = first;
        while (block) {
            MemoryBlockf06770* next = block->next;
            delete block;
            block = next;
        }
        first = nullptr;
        last = nullptr;
    }

    static MemoryBlockf06770* first;  // data at 0x331dc28 for kind 0, at 0x331dc40 for kind 1
    static MemoryBlockf06770* last;   // data at 0x331dc30 for kind 0, at 0x331dc48 for kind 1
};

extern bool g_sceneTypesRegisteredf06770;  // data at 0x331d990

// Takes the class with this name out of the table of classes that a stream can load.
void UnregisterTypeee5690(const char* a_typeName);  // callee at 0xee5690

// The shutdown routines of the other parts of the scene library.
void ShutdownPartef2ba0();  // callee at 0xef2ba0
void ShutdownPartf11e50();  // callee at 0xf11e50
void ShutdownPartf12c90();  // callee at 0xf12c90
void ShutdownPartf0efc0();  // callee at 0xf0efc0
void ShutdownPartee5930();  // callee at 0xee5930
void ShutdownPartf059b0();  // callee at 0xf059b0
void ShutdownPartf1a900();  // callee at 0xf1a900

void ShutdownSceneObjectTypes();
