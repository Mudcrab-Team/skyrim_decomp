// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; class names of gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x543cd0 Function543cd0

#include "FreeFunction_543cd0.h"

// Shows the animation graphs of a_source to a visitor that is bound to a_self->field08 and a temporary scrap array, then
// returns the visitor's result flag.
bool Function543cd0(Self_543cd0* a_self, const BSAnimationGraphManager* a_source, void* a_arg2, void* a_arg3)
{
    // NOTE: original function does not check a_self for null.
    Visitor_543cd0 visitor;
    {
        ScrapArray_543cd0 entries;
        visitor.target00 = &a_self->field08;
        visitor.entries08 = &entries;
        visitor.arg10 = a_arg3;
        visitor.arg18 = a_arg2;
        visitor.result20 = true;

        Visit_544260(a_source, &visitor);
    }
    return visitor.result20;
}
