// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; the pinned image listing; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from alphatech-development's draft drafts/sse-steam-1-7-104/3037b0.cpp (pull request 1833; the draft carries the same MIT licence line) and written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3037b0 TESObjectREFR::Function3037b0
// CI hash: 0x3037b0 ?Function3037b0@TESObjectREFR@@QEAAXXZ
// Labels: in the header of this unit.
// Adapted bodies: TESObjectREFR::Function3037b0 follows drafts/sse-steam-1-7-104/3037b0.cpp (alphatech-development, pull request 1833).
#include "TESObjectREFR_3037b0.h"

// 0x3037b0
// Hands the named node of this reference's 3D each reference in the list at 0x165e20, together with that reference's 3D.
void TESObjectREFR::Function3037b0()
{
    const BSSimpleList<ObjectRefHandle>* const children = extraList.Function165e20();
    if (children && !children->empty()) {
        if (NiAVObject* found = GetObjectByName(Get3D2(), BSFixedString(g_nodeName207bcf8))) {
            if (NiNode* node = found->AsNode()) {
                const BSSimpleList<ObjectRefHandle>* entry = children;
                while (entry) {
                    const RefPtr17ed00 child(entry->item);
                    if (child) {
                        AttachToNode3044d0(node, child.get(), child->Get3D2());
                    }
                    entry = entry->next;
                }
            }
        }
    }
}
