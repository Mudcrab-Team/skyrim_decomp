// Source exposure: mixed (community declarations; names from the 2013 Skyrim map; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1051cc0 bhkUtilFunctions::FindhkpShapeCollection
// CI hash: 0x1051cc0 ?FindhkpShapeCollection@bhkUtilFunctions@@YAPEBVhkpShapeCollection@@PEBVhkpCdBody@@@Z
// Adapted bodies: none
#include "FreeFunction_1051cc0.h"

// Returns the shapes behind the search tree of a body, or of the body that a child shape belongs to; null when its shape is no such tree.
const hkpShapeCollection* bhkUtilFunctions::FindhkpShapeCollection(const hkpCdBody* a_body)
{
    const hkpCdBody* body = !a_body->parent ? a_body : a_body->parent;
    if (body) {
        const hkpShape* shape = body->shape;
        if (shape->type == hkpShapeType::kBVTree || shape->type == hkpShapeType::kMOPP) {
            return static_cast<const hkpShapeCollection*>(shape->GetContainer());
        }
    }
    return nullptr;
}
