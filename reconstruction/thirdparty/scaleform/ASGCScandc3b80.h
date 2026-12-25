// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCScandc3b80, ASGCScandc3b80::RestoreChildren, ASGCScandc3b80::unk68, ASGCScandc3b80::tableA, ASGCScandc3b80::tableB, ASGCScandc3b80::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk takes its children back out of a scan.
class ASGCScandc3b80 : public GASObject
{
public:
    void RestoreChildren(GASRefCountCollector* a_collector);

    std::uint64_t unk68;  // 68
    GCMemberTable tableA;  // 70
    GCMemberTable tableB;  // 88
    GCChildList* children;  // A0
};
static_assert(offsetof(ASGCScandc3b80, tableA) == 0x70, "ASGCScandc3b80::tableA offset");
