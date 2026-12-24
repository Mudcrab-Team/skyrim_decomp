// Source exposure: mixed (the pinned image listing and its run-time type information; through hkPointerMap_ace3f0.h, hkbNode_ace3f0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xace490 hkbBehaviorGraph::GetInstance
// CI hash: 0xace490 ?GetInstance@hkbBehaviorGraph@@QEAAPEAVhkReferencedObject@@PEAVhkbNode@@@Z
// Adapted bodies: none
#include "hkbBehaviorGraph_ace490.h"

// The object that a node keeps in this graph; it is made when it is asked for the first time. The caller becomes an owner.
hkReferencedObject* hkbBehaviorGraph::GetInstance(hkbNode* a_node)
{
    hkReferencedObject* object = nullptr;
    if (nodeToObject) {
        object = reinterpret_cast<hkReferencedObject*>(nodeToObject->GetWithDefault(KeyOf(a_node), 0));
    }
    if (!object) {
        object = a_node->Unk06();
        if (!object) {
            return nullptr;
        }
        if (!nodeToObject) {
            nodeToObject = new hkPointerMap();
        }
        nodeToObject->Insert(g_containerHeapAllocator, KeyOf(a_node), KeyOf(object));
    }
    object->AddReference();
    return object;
}
