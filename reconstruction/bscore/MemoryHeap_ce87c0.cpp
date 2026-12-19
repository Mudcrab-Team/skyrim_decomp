// Source exposure: binary-analysis (pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce87c0 UnitTestMemoryHeap::UnitTestMemoryHeap
// UnitTestMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// AbstractHeapView, MemoryHeapView, unk2A8, Init: GUESS(low); the class chain and the callees are read from the listing
// Adapted bodies: none
#include "MemoryHeap_ce87c0.h"

UnitTestMemoryHeap::UnitTestMemoryHeap(int a, int b, int c, bool d, bool e)
    : MemoryHeap(a, b, c, d, e)
{
}
