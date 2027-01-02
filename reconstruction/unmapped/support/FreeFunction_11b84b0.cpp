// Source exposure: mixed (community headers, sibling sources, sibling symbol map, CrashLogger PDB names and run-time type information through included BSTArray_301750.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b84b0 Function11b84b0
// Adapted bodies: none
#include "FreeFunction_11b84b0.h"

// Checks whether all nodes in a_self->nodes are reachable from the first node via resolved neighbor links.
bool Function11b84b0(GraphOwner_11b84b0* a_self)
{
    bool result = (a_self->unk10 != nullptr);
    if (!a_self->unk10 && a_self->nodes && a_self->nodes->size() != 0) {
        const std::uint16_t firstCount = (*a_self->nodes)[0]->neighborCount;
        BSTArray<NavNode_11b84b0*, BSScrapArrayAllocator> visited(a_self->nodes->size());
        visited.Add((*a_self->nodes)[0]);

        for (std::uint16_t i = 0; i < firstCount; ++i) {
            NodeResolver_11b84b0* const resolver = g_nodeResolver_11b84b0;
            NavNode_11b84b0* const neighbor = resolver->ResolveNode((*a_self->nodes)[0]->GetNeighborId(i));
            if (a_self->nodes->Find(neighbor) != -1) {
                visited.Add(neighbor);
            }
        }

        if (visited.size() != a_self->nodes->size()) {
            bool added;
            do {
                added = false;
                for (std::uint32_t i = 1; i < visited.size(); ++i) {
                    NavNode_11b84b0* const node = visited[i];
                    const std::uint16_t count = node->neighborCount;
                    for (std::uint16_t j = 0; j < count; ++j) {
                        NodeResolver_11b84b0* const resolver = g_nodeResolver_11b84b0;
                        NavNode_11b84b0* const neighbor = resolver->ResolveNode(node->GetNeighborId(j));
                        if (a_self->nodes->Find(neighbor) != -1 && visited.Find(neighbor) == -1) {
                            visited.Add(neighbor);
                            added = true;
                        }
                    }
                }
            } while (added);
        }
        result = (visited.size() == a_self->nodes->size());
    }
    return result;
}
