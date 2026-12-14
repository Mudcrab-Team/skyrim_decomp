// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleasee553b0, ASGCReleasee553b0::ReleaseChildren, ASGCReleasee553b0::unk68, ASGCReleasee553b0::unk70, ASGCReleasee553b0::unk78, ASGCReleasee553b0::unk80, ASGCReleasee553b0::unk88, ASGCReleasee553b0::tableA, ASGCReleasee553b0::tableB, ASGCReleasee553b0::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleasee553b0 : public GASObject
{
public:
    void ReleaseChildren(GASRefCountCollector* a_collector);

    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    GCMemberTable tableA;  // 90
    GCMemberTable tableB;  // A8
    GCChildList* children;  // C0
};
static_assert(offsetof(ASGCReleasee553b0, tableA) == 0x90, "ASGCReleasee553b0::tableA offset");
