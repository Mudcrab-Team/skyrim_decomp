// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xdcf9d0 (thirdparty/scaleform/ASGCReleasedcf9d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0xda9ce0 ASGCReleaseda9ce0::ReleaseChildren
#include "ASGCReleaseda9ce0.h"

// guess: same compiled code as matched 0xdcf9d0 apart from relocated fields; its role here is not established.
void ASGCReleaseda9ce0::ReleaseChildren(GASRefCountCollector* a_collector)
{
    GASObject::ReleaseChildren(a_collector);
    tableA.Released159d0(a_collector);
    tableB.Released159d0(a_collector);
    if (children) {
        const std::size_t count = children->count;
        for (std::size_t i = 0; i < count; ++i) {
            GCNode* child = children->data[i];
            if (child) {
                --child->refCount;
                if ((child->refCount & GCNode::kCountMask) == 0) {
                    a_collector->Finalizecf6f90(child);
                    const std::uint32_t refCount = child->refCount | GCNode::kVisited;
                    child->refCount = refCount;
                    if (!child->InRing(refCount)) {
                        child->LinkBeforeRoot(a_collector);
                        a_collector->root = child;
                        child->refCount |= GCNode::kInRing;
                    }
                } else {
                    child->Releasecf6c80();
                }
            }
        }
    }
}
