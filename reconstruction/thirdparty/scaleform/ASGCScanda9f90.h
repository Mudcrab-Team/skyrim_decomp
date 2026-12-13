// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xdcfae0 (thirdparty/scaleform/ASGCScandcfae0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCScanda9f90, ASGCScanda9f90::RestoreChildren, ASGCScanda9f90::unk68, ASGCScanda9f90::unk70, ASGCScanda9f90::unk78, ASGCScanda9f90::unk80, ASGCScanda9f90::unk88, ASGCScanda9f90::unk90, ASGCScanda9f90::tableA, ASGCScanda9f90::tableB, ASGCScanda9f90::children, a_collector: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once
#include <cstddef>
#include <cstdint>
#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk takes its children back out of a scan.
class ASGCScanda9f90 : public GASObject
{
public:
    void RestoreChildren(GASRefCountCollector* a_collector);

    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    GCMemberTable tableA;  // 98
    GCMemberTable tableB;  // B0
    GCChildList* children;  // C8
};

static_assert(offsetof(ASGCScanda9f90, tableA) == 0x98, "ASGCScanda9f90::tableA offset");
