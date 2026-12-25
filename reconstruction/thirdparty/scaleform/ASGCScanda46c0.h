// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCScanda46c0, ASGCScanda46c0::RestoreChildren, ASGCScanda46c0::unk68, ASGCScanda46c0::unk70, ASGCScanda46c0::unk78, ASGCScanda46c0::unk80, ASGCScanda46c0::unk88, ASGCScanda46c0::tableA, ASGCScanda46c0::tableB, ASGCScanda46c0::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk takes its children back out of a scan.
class ASGCScanda46c0 : public GASObject
{
public:
    void RestoreChildren(GASRefCountCollector* a_collector);

    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    GCMemberTable tableA;  // 90
    GCMemberTable tableB;  // A8
    GCChildList* children;  // C0
};
static_assert(offsetof(ASGCScanda46c0, tableA) == 0x90, "ASGCScanda46c0::tableA offset");
