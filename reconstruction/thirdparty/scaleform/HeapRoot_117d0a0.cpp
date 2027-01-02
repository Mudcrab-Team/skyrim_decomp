// Source exposure: mixed (the permitted sibling reconstruction; the pinned image listing; thirdparty/scaleform/HeapRoot_117ce90.h, labelled there).
// Code origin: HeapRoot::FreeSysDirect is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: HeapRoot::FreeSysDirect, from src/f4staging/f4blk_1422f0000_4_f4.cpp (0x1422f4110) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_4_f4.cpp:7
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117d0a0 Scaleform::HeapPT::HeapRoot::FreeSysDirect
// CI hash: 0x117d0a0 ?FreeSysDirect@HeapRoot@HeapPT@Scaleform@@QEAAXPEAX_K@Z
// locker, rounded: GUESS(low)
#include "HeapRoot_117d0a0.h"

// Gives a block that came straight from the system back to it. The system hands out whole multiples of Granularity, so the
// block counts, and is given back, with its size rounded up to one.
void Scaleform::HeapPT::HeapRoot::FreeSysDirect(void* ptr, std::uint64_t size)
{
    LockSafe::Locker locker(&RootLock);
    const std::uint64_t rounded = (size + Granularity - 1) / Granularity * Granularity;
    Footprint -= rounded;
    pSysAlloc->Free(ptr, rounded, Alignment);
}
