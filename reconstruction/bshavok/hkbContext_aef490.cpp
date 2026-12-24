// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkPointerMap_acaf10.h, hkbBehaviorGraph_acaf10.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaef490 hkbContext::GetNodeInfo
// CI hash: 0xaef490 ?GetNodeInfo@hkbContext@@QEBAAEAUhkbNodeInfo@@PEBVhkbNode@@@Z
// Adapted bodies: none
#include "hkbContext_aef490.h"

// The entry of a node in the node table of the graph.
hkbNodeInfo& hkbContext::GetNodeInfo(const hkbNode* a_node) const
{
    hkbBehaviorGraph* graph = character->behaviorGraph;
    const hkbNode*    node = graph->GetTemplate(a_node);
    const std::int32_t    index = static_cast<std::int32_t>(graph->nodeToIndex->GetWithDefault(node, -1));
    hkArray<hkbNodeInfo>& infos = *graph->nodeInfos;
    // The entry is known to exist, so no null check is made.
    hkbNodeInfo* info = infos._data + index;
    __assume(info != nullptr);  // known to be valid here
    return *info;
}
