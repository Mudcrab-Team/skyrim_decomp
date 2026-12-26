// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources f3_decomp and f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original; handwritten reconstruction from target observations
// SPDX-License-Identifier: CC0-1.0
// 0xee0fb0 NiAVObject::SavePreviousWorldTransformRecursive
// CI hash: 0xee0fb0 ?SavePreviousWorldTransformRecursive@NiAVObject@@QEAAXXZ
// Adapted bodies: none
#include "NiAVObject_ee0fb0.h"

// Keeps the current world transform as the previous one, here and in every node and object below.
void NiAVObject::SavePreviousWorldTransformRecursive()
{
    flags02 |= kPreviousWorldSaved;
    previousWorld = world;
    NiNode* node = AsNode();
    if (node) {
        // The child count is cached; it is not re-read on each iteration.
        const std::int32_t count = node->children.freeIdx;
        for (std::int32_t i = 0; i < count; ++i) {
            NiAVObject* child = node->children.data[i];
            if (child) {
                child->SavePreviousWorldTransformRecursive();
            }
        }
    }
}
