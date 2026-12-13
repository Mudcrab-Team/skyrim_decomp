// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdb7330 ASGCScandb7330::RestoreChildren
// CI hash: 0xdb7330 ?RestoreChildren@ASGCScandb7330@@QEAAXPEAUGASRefCountCollector@@@Z
// Adapted bodies: none.
#include "ASGCScandb7330.h"

void ASGCScandb7330::RestoreChildren(GASRefCountCollector* a_collector)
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
