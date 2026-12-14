// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf8a130 (reconstruction/gamebryo/nianimation/NiVisController_f8a130.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1004f80 BSNiNode::CreateClone
// Adapted bodies: none
#include "BSNiNode_1004f80.h"

// Clones this node, copying its members into the clone and updating its world bound.
NiObject* BSNiNode::CreateClone(NiCloningProcess& a_cloning)
{
    BSNiNode* clone = new BSNiNode();
    CopyMembers(clone, a_cloning);
    clone->UpdateWorldBound();
    return clone;
}
