// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xdcf9d0 (thirdparty/scaleform/ASGCReleasedcf9d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0xda9ce0 ASGCReleaseda9ce0::ReleaseChildren
// 0xda9b00 ASGCReleaseda9ce0::Walk1Children
// CI hash: 0xda9ce0 ?ReleaseChildren@ASGCReleaseda9ce0@@QEAAXPEAUGASRefCountCollector@@@Z
// CI hash: 0xda9b00 ?Walk1Children@ASGCReleaseda9ce0@@QEAAXPEAUGASRefCountCollector@@@Z
#include "ASGCReleaseda9ce0.h"

#include "GCChildWalk.h"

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

// Drops this object's references to its children and collects them for the walk.
void ASGCReleaseda9ce0::Walk1Children(GASRefCountCollector* a_collector)
{
    GCChildWalk::Walk1Objectda9bc0(this, a_collector);
    GCChildWalk::Walk1Tabled15850(&tableA, a_collector);
    GCChildWalk::Walk1Tabled15850(&tableB, a_collector);
    if (children) {
        const std::size_t count = children->count;
        for (std::size_t i = 0; i < count; ++i) {
            GCNode* child = children->data[i];
            if (child) {
                GCChildWalk::CollectChild(child, a_collector);
            }
        }
    }
}
