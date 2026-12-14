// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfd8af0 BSWindModifier::CreateClone
// Adapted bodies: none
#include "BSWindModifier_fd8af0.h"

// Defaults the object with the wind strength and the base order field.
BSWindModifier::BSWindModifier()
    : strength(1.0f)
{
    unk18 = 4000;
}

// Clones this object on the engine heap, copies the base members into the
// clone and carries over the wind strength.
NiObject* BSWindModifier::CreateClone(NiCloningProcess& a_cloning)
{
    BSWindModifier* clone = new BSWindModifier;
    CopyMembers(clone, a_cloning);
    clone->strength = strength;
    return clone;
}
