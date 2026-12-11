// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdae7c0 ASGCScandae7c0::RestoreChildren
// CI hash: 0xdae7c0 ?RestoreChildren@ASGCScandae7c0@@QEAAXPEAUGASRefCountCollector@@@Z
// Adapted bodies: none.
#include "ASGCScandae7c0.h"

void ASGCScandae7c0::RestoreChildren(GASRefCountCollector* a_collector)
{
    GASObject::RestoreChildren(a_collector);
    tableA.Restored15c20(a_collector);
    tableB.Restored15c20(a_collector);
    if (children) {
        const std::size_t count = children->count;
        for (std::size_t i = 0; i < count; ++i) {
            GCNode* child = children->data[i];
            if (child) {
                ++child->refCount;
                std::uint32_t refCount = child->refCount;
                if (refCount & GCNode::kStateMask) {
                    refCount &= ~GCNode::kStateMask;
                    child->refCount = refCount;
                    if (child->InRing(refCount)) {
                        child->Unlink();
                        child->LinkBeforeRoot(a_collector);
                    }
                }
            }
        }
    }
}
