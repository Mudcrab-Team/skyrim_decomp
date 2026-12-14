// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCScandbfa50, ASGCScandbfa50::RestoreChildren, ASGCScandbfa50::unk68, ASGCScandbfa50::tableA, ASGCScandbfa50::tableB, ASGCScandbfa50::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk takes its children back out of a scan.
class ASGCScandbfa50 : public GASObject
{
public:
    void RestoreChildren(GASRefCountCollector* a_collector);

    std::uint64_t unk68;  // 68
    GCMemberTable tableA;  // 70
    GCMemberTable tableB;  // 88
    GCChildList* children;  // A0
};
static_assert(offsetof(ASGCScandbfa50, tableA) == 0x70, "ASGCScandbfa50::tableA offset");
