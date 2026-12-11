// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCScandbc810, ASGCScandbc810::RestoreChildren, ASGCScandbc810::unk68, ASGCScandbc810::unk70, ASGCScandbc810::unk78, ASGCScandbc810::unk80, ASGCScandbc810::unk88, ASGCScandbc810::unk90, ASGCScandbc810::unk98, ASGCScandbc810::tableA, ASGCScandbc810::tableB, ASGCScandbc810::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk takes its children back out of a scan.
class ASGCScandbc810 : public GASObject
{
public:
    void RestoreChildren(GASRefCountCollector* a_collector);

    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    GCMemberTable tableA;  // A0
    GCMemberTable tableB;  // B8
    GCChildList* children;  // D0
};
static_assert(offsetof(ASGCScandbc810, tableA) == 0xA0, "ASGCScandbc810::tableA offset");
