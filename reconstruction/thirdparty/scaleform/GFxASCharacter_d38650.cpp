// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd38650 GFxASCharacter::SetPrototypeFrom
// Adapted bodies: none
#include "GFxASCharacter_d38650.h"

// A constructor without a prototype member changes nothing.
void GFxASCharacter::SetPrototypeFrom(GASObjectInterface* a_constructor)
{
    GASValue                prototype;
    GASStringContext* const context = &GetEnvironment()->stringContext;
    if (a_constructor->GetMember(context, context->GetBuiltin(kPrototype), &prototype)) {
        Set__proto__(context, prototype.ToObject_d0e3b0(nullptr));
    }
}
