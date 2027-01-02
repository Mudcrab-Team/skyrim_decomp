// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with Stringd7b4c0::get_desc adapted from CommonLibSSE-NG; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7b4c0 MovieDefImpld7b4c0::MovieDefImpld7b4c0
// Adapted bodies: Stringd7b4c0::get_desc (in the header) follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:272 (MIT).
#include "FreeFunction_d7b4c0.h"

// Constructs a movie definition instance, creating a dedicated bind heap when none is supplied and wiring up its bind task data and state bag.
MovieDefImpld7b4c0::MovieDefImpld7b4c0(
    MovieDataDefd7b4c0* a_dataDef,
    RefCountImpld7b4c0* a_bindStates,
    RefCountImpld7b4c0* a_loaderImpl,
    std::uint32_t       a_loadConstants,
    StateBagImpld7b4c0* a_delegateState,
    MemoryHeapd7b4c0*   a_heap,
    bool                a_fullyLoaded,
    std::size_t         a_arena)
{
    MemoryHeapd7b4c0* heap = a_heap;
    if (!heap) {
        Stringd7b4c0 heapName(g_movieDataPrefix, GetFileNameFromPath(a_dataDef->GetFileURL()), g_quoteMark);
        HeapDescd7b4c0 desc;
        desc.flags = (a_loadConstants >> 16) & 0x1000;
        desc.minAlign = 0x10;
        desc.granularity = 0x1000;
        desc.reserve = 0x1000;
        desc.threshold = static_cast<std::size_t>(-1);
        desc.limit = 0;
        desc.heapID = 2;
        desc.arena = a_arena;
        heap = g_globalHeap->CreateHeap(heapName.c_str(), desc);
    }

    bindTaskData.Adopt(new (heap) BindTaskDatad7b4c0(heap, a_dataDef, this, a_loadConstants, a_fullyLoaded));
    if (!a_heap) {
        heap->ReleaseOnFree(bindTaskData.ptr);
    }

    loaderImpl = a_loaderImpl;
    movieBindStates = a_bindStates;

    stateBagImpl.Adopt(new StateBagImpld7b4c0(a_delegateState));
}
