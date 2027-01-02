// Source exposure: mixed (community headers; the pinned image listing; through the included headers: the executable's run-time type information, sibling sources, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x54b940 BSAnimationGraphManager::Function54b940
// Adapted bodies: BSAnimationGraphManager::Function54b940 walks the graphs as BSAnimationGraphManager::VisitGraphs67da60 of the merged skyrim_shared/actors/Actor_67da60.h and tests their name as the merged BSAnimationGraphManager_7dd8c0.cpp, which adapts its body from a CC0-1.0 sibling named there.
#include "BSAnimationGraphManager_54b940.h"

// Copies three flags of a raycast out.
inline void CopyFlags(const CachedRaycastData_54c3c0& a_raycast, std::uint8_t& a_unk2F, std::uint8_t& a_unk30, std::uint8_t& a_unk31)
{
    a_unk2F = a_raycast.unk2F;
    a_unk30 = a_raycast.unk30;
    a_unk31 = a_raycast.unk31;
}

// Looks up the raycast of the graph's character; the three bytes stay as they are when it has none.
inline void ReadRaycast54a9f0::operator()(const BShkbAnimationGraph& a_graph) const
{
    const std::uint32_t index = graphMap.FindIndex(reinterpret_cast<std::uint64_t>(&a_graph.characterInstance));
    if (index != GraphMap54a2a0::kNoRaycast) {
        const CachedRaycastData_54c3c0* const raycasts = graphArray.data;
        CopyFlags(raycasts[index], unk2F, unk30, unk31);
    }
}

// Shows every graph that carries the expected name to the visitor, which reads the graph's raycast. The last graph with a raycast decides.
void BSAnimationGraphManager::Function54b940(const ReadRaycastRef54a9f0& a_visitor)
{
    AutoMemContext  context(kMemoryContext3A);
    BSSpinLockGuard lock(updateLock);
    for (std::uint32_t i = 0; i < graphs.QSize(); ++i) {
        const BSTSmartPointer<BShkbAnimationGraph>& graph = graphs[i];
        if (graph && graph->Functionbd2ff0().value == Obj17b0700::g_unk326fb50.value) {
            a_visitor.visitor(*graph.ptr);
        }
    }
}
