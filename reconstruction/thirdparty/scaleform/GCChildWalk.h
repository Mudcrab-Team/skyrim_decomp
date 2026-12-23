// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GCChildWalk, GCChildWalk::DropReference, GCChildWalk::CollectChild, GCChildWalk::Walk1Objectd0fbb0, GCChildWalk::Walk1Tabled15850, GCChildWalk::Walk1Objectda9bc0, a_node, a_child, a_object, a_table, a_collector: GUESS(low) STANDIN; the parts of the collector's trial walk that every class shares, not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASObject.h"
#include "GASRefCountCollector.h"
#include "GCMemberTable.h"

// The parts of the collector's trial walk that every class shares.
struct GCChildWalk
{
    // The walk over the parts of a base object, and over one member table (declared only).
    static void Walk1Objectd0fbb0(GASObject* a_object, GASRefCountCollector* a_collector);     // callee at 0xd0fbb0
    static void Walk1Objectda9bc0(GASObject* a_object, GASRefCountCollector* a_collector);     // callee at 0xda9bc0
    static void Walk1Tabled15850(GCMemberTable* a_table, GASRefCountCollector* a_collector);  // callee at 0xd15850

    // Takes one reference away and returns the new count word.
    static std::uint32_t DropReference(GCNode* a_node)
    {
        return --a_node->refCount;
    }

    // Takes the parent's reference from a child and puts the child into the collector's ring if it is not there yet.
    static void CollectChild(GCNode* a_child, GASRefCountCollector* a_collector)
    {
        DropReference(a_child);
        if (!a_child->InRing(a_child->refCount)) {
            a_child->LinkBeforeRoot(a_collector);
            a_collector->root = a_child;
            a_child->refCount |= GCNode::kInRing;
        }
    }
};
