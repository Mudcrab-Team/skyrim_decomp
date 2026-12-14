// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCScandaba30, ASGCScandaba30::RestoreChildren, ASGCScandaba30::unk68, ASGCScandaba30::unk70, ASGCScandaba30::unk78, ASGCScandaba30::tableA, ASGCScandaba30::tableB, ASGCScandaba30::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk takes its children back out of a scan.
class ASGCScandaba30 : public GASObject
{
public:
    void RestoreChildren(GASRefCountCollector* a_collector);

    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    GCMemberTable tableA;  // 80
    GCMemberTable tableB;  // 98
    GCChildList* children;  // B0
};
static_assert(offsetof(ASGCScandaba30, tableA) == 0x80, "ASGCScandaba30::tableA offset");
