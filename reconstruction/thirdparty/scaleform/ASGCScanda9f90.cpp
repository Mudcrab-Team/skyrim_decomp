// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xdcfae0 (thirdparty/scaleform/ASGCScandcfae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0xda9f90 ASGCScanda9f90::RestoreChildren
#include "ASGCScanda9f90.h"

// guess: same compiled code as matched 0xdcfae0 apart from relocated fields; its role here is not established.
void ASGCScanda9f90::RestoreChildren(GASRefCountCollector* a_collector)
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
