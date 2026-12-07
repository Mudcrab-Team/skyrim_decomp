// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaaa720 hkMemoryAllocator::Functionaaa720
// Adapted bodies: none
#include "hkMemoryAllocator_aaa720.h"

// Allocates a block of the size a_numBytes points to through the virtual block allocator.
void* hkMemoryAllocator::Functionaaa720(const int* a_numBytes)
{
    return BlockAlloc(*a_numBytes);
}
