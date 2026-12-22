// Source exposure: mixed (the pinned image listing; the included headers took names and function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13bfe30 Function13bfe30
// CI hash: 0x13bfe30 ?Function13bfe30@@YAHPEBUConfigNode@@PEBDAEAV?$FixedVector@PEBUConfigNode@@$0CA@@@@Z
// Adapted bodies: none
#include "FreeFunction_13bfe30.h"

// Collects the children of the list node at a path.
int Function13bfe30(const ConfigNode* a_root, const char* a_path, FixedVector<const ConfigNode*, 32>& a_out)
{
    a_out.clear();

    const ConfigNode* node;
    const int result = FindNode_13e6be0(a_root, a_path, &node, 2);
    if (result == 0)
    {
        const ConfigNode* child = node->children;
        a_out.reserve(node->childCount);
        for (; child != node->children + node->childCount; ++child)
        {
            const ConfigNode* const item = child;
            a_out.push_back(item);
        }
    }
    return result;
}
