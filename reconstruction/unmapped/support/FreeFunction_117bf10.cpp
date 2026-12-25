// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x117bf10 PagedSysAlloc_117bf10::PagedSysAlloc_117bf10
// CI hash: 0x117bf10 ??0PagedSysAlloc_117bf10@@QEAA@PEAVSysAlloc_117bf10@@@Z
// Adapted bodies: none.
#include "FreeFunction_117bf10.h"

// Takes its blocks straight from the source, or through the page allocator when the source reports a granularity.
PagedSysAlloc_117bf10::PagedSysAlloc_117bf10(SysAlloc_117bf10* a_source) :
    source(a_source),
    active(a_source),
    granularity(0x1000),
    minAlign(1),
    used(0)
{
    SysAllocInfo_117bf10 info{};
    a_source->GetInfo(&info);
    if (info.granularity != 0) {
        OpenPageAllocator_117bf10(&pages, a_source);
        granularity = info.granularity;
        active = &pages;
    }
    if (minAlign < info.minAlign) {
        minAlign = info.minAlign;
    }
}
