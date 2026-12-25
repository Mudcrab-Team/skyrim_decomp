// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x76b060 (skyrim_shared/actors/Array76b060_76b060): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xcf2b10 Arraycf2b10::Functioncf2b10
#include "Arraycf2b10_cf2b10.h"

// guess: same compiled code as matched 0x76b060 apart from relocated fields; its role here is not established.
void Arraycf2b10::Functioncf2b10(std::uint32_t a_newCapacity)
{
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
    base.Function0ce0ab0(&functor, data, capacity, a_newCapacity, 4);
}
