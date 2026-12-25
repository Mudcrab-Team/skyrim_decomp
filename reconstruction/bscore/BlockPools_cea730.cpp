// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BlockPools_cea730::Allocate.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcea730 BlockPools_cea730::Allocate
// CI hash: 0xcea730 ?Allocate@BlockPools_cea730@@QEAAPEAX_KI_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_c_o2.cpp:444
// Adapted bodies: BlockPools_cea730::Allocate.
#include "BlockPools_cea730.h"

// Rounds the size up to the alignment and takes a block of that size, when a pool has it.
void* BlockPools_cea730::Allocate(std::size_t a_size, unsigned int a_alignment, bool a_addPages)
{
    const std::size_t requested = a_alignment;
    const std::size_t alignment = requested > 8 ? requested : 8;
    std::size_t size = (a_size - 1 + alignment) & (0 - alignment);
    size = size <= 8 ? 8 : size;
    void* result = nullptr;
    if (size <= 0x200) {
        BlockPool_cea730& pool = PoolA[(size >> 3) - 1];
        PoolLock_cea730 guard(&pool.Lock);
        result = AllocateFromPool(pool, a_addPages);
    }
    return result;
}
