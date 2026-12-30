// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b27e0 TESObjectLAND::Function2b27e0
// Adapted bodies: none.
#include "TESObjectLAND_2b27e0.h"

// Invokes the callback for each loaded quadrant mesh whose world bound and first child bound intersect the query bound.
void TESObjectLAND::Function2b27e0(const NiBound& a_bound, Callback a_callback, void* a_userData)
{
    if (!IsLoaded()) {
        return;
    }
    for (std::int32_t i = 0; i < 4; ++i) {
        NiNode* const node = loadedData->mesh[i];
        const NiBound nodeBound(node->worldBound);
        if (NiBound::TestIntersect(0.0f, a_bound, g_zeroPoint331c458, nodeBound, g_zeroPoint331c458)) {
            if (IsLoaded()) {
                NiAVObject* const child = loadedData->mesh[i]->children[0];
                const NiBound     childBound(child->worldBound);
                if (NiBound::TestIntersect(0.0f, a_bound, g_zeroPoint331c458, childBound, g_zeroPoint331c458)) {
                    a_callback(child, a_userData);
                }
            }
        }
    }
}
