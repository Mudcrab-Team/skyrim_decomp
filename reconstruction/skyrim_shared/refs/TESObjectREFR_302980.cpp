// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x302980 TESObjectREFR::Function302980
// Adapted bodies: none
#include "TESObjectREFR_302980.h"

void TESObjectREFR::Function302980(bool a_skip)
{
    NiAVObject* root = Get3D2();
    NiNode* node = root ? root->AsNode() : nullptr;
    if (!node) {
        return;
    }
    NiAVObject* found = node->GetObjectByName(BSFixedString(kNodeName302980));
    NiNode* child = found ? found->AsNode() : nullptr;
    if (!child) {
        return;
    }
    Function24dce0(child);
    if (!a_skip) {
        node->Slot38(child);
    }
}
