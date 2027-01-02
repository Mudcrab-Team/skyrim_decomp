// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources for two names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfcd210 Functionfcd210
// Adapted bodies: none
// found, bound, node, count: GUESS(low)
#include "NiPick_fcd210.h"

// Picks along a ray in an object and everything below it, leaving out what is farther away than the distance. Returns whether anything was hit.
bool Functionfcd210(NiPick* a_pick, const NiPoint3& a_origin, const NiPoint3& a_direction, float a_distance, NiAVObject* a_object)
{
    bool found = false;
    if (a_pick && a_object && !(a_pick->observeAppCullFlag && (a_object->flags & NiAVObject::kHidden))) {
        if (a_object->worldBound.radius == 0.0f) {
            return false;
        }

        const NiBound bound = a_object->worldBound;
        if ((bound.center - a_origin).Length() < bound.radius + a_distance) {
            NiNode* node = a_object->AsNode();
            if (node) {
                const int count = node->children.GetSize();
                for (int i = 0; i < count; ++i) {
                    if (Functionfcd210(a_pick, a_origin, a_direction, a_distance, node->children.GetAt(i).get())) {
                        found = true;
                    }
                }
            } else {
                a_pick->SetTarget(a_object);
                if (a_pick->PickObjects(a_origin, a_direction, true)) {
                    found = true;
                }
            }
        }
    }
    return found;
}
