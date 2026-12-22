// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x419f10 Function419f10
// CI hash: 0x419f10 ?Function419f10@@YAPEAUItem419f10@@PEAUQueue419f10@@@Z
// Adapted bodies: none.
#include "FreeFunction_419f10.h"

// guess: reserves the next item at the back of the queue, adding a block when the last one is full
Item419f10* Function419f10(Queue419f10* a_queue)
{
    if (!a_queue->tail || a_queue->writePos == &a_queue->tail->items[32]) {
        Block419f10* block = a_queue->freeBlocks;
        if (block) {
            a_queue->freeBlocks = block->next;
        } else {
            block = static_cast<Block419f10*>(a_queue->Allocate_ce3f70(sizeof(Block419f10)));
        }
        a_queue->blocks.Append(block);
        a_queue->tail = block;
        a_queue->writePos = block->items;
        if (!a_queue->readPos) {
            a_queue->readPos = block->items;
        }
    }

    Item419f10* item = a_queue->writePos;
    ++a_queue->size;
    a_queue->writePos = item + 1;
    return item;
}
