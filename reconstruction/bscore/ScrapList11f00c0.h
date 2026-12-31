// Source exposure: mixed (the pinned image listing; the merged bscore/ScrapList502800.cpp and its header, which have names and bodies from a sibling decompilation; the sources of the included bscore/ScrapHeapAllocator1d04c0.h, labelled there).
// Code origin: adapted from the merged ScrapList502800 in bscore/ScrapList502800.cpp and its header; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ScrapList11f00c0::Clear, ScrapList11f00c0::Free and ScrapList11f00c0::~ScrapList11f00c0, from the merged bscore/ScrapList502800.cpp and its header (there after momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14055d170.cpp:1
// ScrapList11f00c0, payload, a_block, node, next: GUESS(low)
// Clear, Free, Node, pNext, pPrev, pSentinel: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged ScrapList502800
// MemoryManager, ScrapHeap, Deallocate, GetThreadScrapHeap, SetUpOnce, g_memoryManager, g_memoryManagerState: from bscore/ScrapHeapAllocator1d04c0.h, labelled there
#pragma once

#include "ScrapHeapAllocator1d04c0.h"

// A ring of nodes from the thread's scrap heap; the sentinel closes the ring.
class ScrapList11f00c0
{
public:
    struct Node
    {
        Node* pNext;    // 00
        Node* pPrev;    // 08
        void* payload;  // 10
    };

    ~ScrapList11f00c0();

private:
    // Frees every node except the sentinel and closes the ring again.
    void Clear()
    {
        if (pSentinel) {
            Node* node = pSentinel->pNext;
            while (node != pSentinel) {
                Node* next = node->pNext;
                Free(node);
                node = next;
            }
            pSentinel->pPrev = pSentinel;
            pSentinel->pNext = pSentinel;
        }
    }

    // Gives a block back to the scrap heap of this thread.
    static void Free(void* a_block)
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        g_memoryManager.GetThreadScrapHeap(0)->Deallocate(a_block);
    }

    Node* pSentinel;  // 00
};
