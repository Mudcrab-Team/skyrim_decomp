// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; further siblings and community headers through the included header).
// Code origin: drafted from the pinned image listing and the merged TESWorldSpace_30fa00.cpp; the steps are those of the sibling body named below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x30fd00 TESWorldSpace::Function30fd00
// Adapted bodies: TESWorldSpace::Function30fd00, after TESWorldSpace::AttachMultiBoundNodes of the sibling source (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_5_f4.cpp:235
#include "TESWorldSpace_30fd00.h"

// Hangs the nodes of references that have no parent yet under the node for multi-bounds.
void TESWorldSpace::Function30fd00()
{
    if (multiBoundNode && portalGraph) {
        NiTMapItem<ObjectRefHandle, NiPointer<BSMultiBoundNode>>* item = multiboundRefMap->GetFirst();
        while (item) {
            NiPointer<BSMultiBoundNode> node;
            ObjectRefHandle             handle;
            multiboundRefMap->GetNext(item, handle, node);
            if (node && !node->parent) {
                multiBoundNode->AttachChild(node.get(), true);
            }
        }
    }
}
