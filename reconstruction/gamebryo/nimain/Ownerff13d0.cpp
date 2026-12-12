// Source exposure: mixed (community declarations; sibling decompilation; the pinned image listing).
// Code origin: adapted from the cited sibling body; the kind-of walk follows the merged unit NiAVObject.cpp. Stamped as a twin of matched 0xff19f0 (gamebryo/nimain/BSFadeNode_ff19f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the body shape of GetBoundExtraData (a result cleared first, an explicit null branch, then the kind-of test) follows momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niintegersextradata_ob1_variant.cpp:138 (CC0-1.0); no name taken from it.
// Functionff13d0: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// 0xff13d0 Ownerff13d0::Functionff13d0
// CI hash: 0xff13d0 ?Functionff13d0@Ownerff13d0@@SAPEAVBSBound@@PEAVNiAVObject@@@Z
#include "Ownerff13d0.h"

// Inlined helper: no separate target function; spliced into Functionff13d0.
// Walks the runtime type chain of an object and reports whether it reaches
// the given type record.
static bool ReachesType(const NiObject* candidate, const NiRTTI* type)
{
    for (const NiRTTI* rtti = candidate->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == type) {
            return true;
        }
    }
    return false;
}

// Returns the BSBound extra data stored on the object under the bound name,
// or nullptr when the object is null, has no such entry or the entry is of
// another type.
BSBound* Ownerff13d0::Functionff13d0(NiAVObject* holder)
{
    BSBound* bound = nullptr;
    if (holder) {
        NiExtraData* extra = holder->GetExtraData(g_boundExtraDataName332e3b0);
        if (!extra) {
            bound = nullptr;
        } else {
            bound = ReachesType(extra, &NiRTTI_BSBound) ? static_cast<BSBound*>(extra) : nullptr;
        }
    }
    return bound;
}
