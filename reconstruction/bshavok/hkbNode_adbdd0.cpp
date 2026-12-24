// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there; locations in FO4, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xadbdd0 hkbNode::CloneNode
// CI hash: 0xadbdd0 ?CloneNode@hkbNode@@QEAAPEAV1@XZ
// Adapted bodies: none
#include "hkbNode_adbdd0.h"

// A plain copy of the whole object. Only what cannot be shared is built anew.
hkbNode* hkbNode::CloneNode()
{
    const hkClass*     nodeClass = g_builtinTypeRegistry->GetVtableClassRegistry()->GetClassFromVirtualInstance(this);
    const std::int32_t size = nodeClass->GetObjectSize();
    hkbNode*           clone = static_cast<hkbNode*>(GetMemoryRouter().heap->BlockAlloc(size));
    MemCpy(clone, this, size);
    new (&clone->name) hkStringPtr();
    clone->name = name;
    g_builtinTypeRegistry->GetLoadedObjectRegistry()->FinishLoadedObject(clone, nodeClass->GetName());
    clone->memSizeAndFlags = static_cast<std::uint16_t>(size);
    clone->referenceCount = 1;
    clone->cloneState = 2;
    cloneState = 1;
    if (variableBindingSet) {
        variableBindingSet->AddReference();
    }
    return clone;
}
