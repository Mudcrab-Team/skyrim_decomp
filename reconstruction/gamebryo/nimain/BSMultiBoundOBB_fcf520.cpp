// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfcf520 BSMultiBoundOBB::CreateClone
// Adapted bodies: none
#include "BSMultiBoundOBB_fcf520.h"

NiObject* BSMultiBoundOBB::CreateClone(NiCloningProcess& a_cloning)
{
    BSMultiBoundOBB* clone = new BSMultiBoundOBB();
    CopyMembers(clone, a_cloning);
    clone->rotation = rotation;
    clone->unk64 = unk64;
    return clone;
}
