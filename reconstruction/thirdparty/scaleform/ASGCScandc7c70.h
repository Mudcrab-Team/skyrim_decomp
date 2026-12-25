// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCScandc7c70, ASGCScandc7c70::RestoreChildren, ASGCScandc7c70::unk68, ASGCScandc7c70::unk70, ASGCScandc7c70::unk78, ASGCScandc7c70::unk80, ASGCScandc7c70::unk88, ASGCScandc7c70::unk90, ASGCScandc7c70::unk98, ASGCScandc7c70::unkA0, ASGCScandc7c70::unkA8, ASGCScandc7c70::unkB0, ASGCScandc7c70::unkB8, ASGCScandc7c70::unkC0, ASGCScandc7c70::unkC8, ASGCScandc7c70::unkD0, ASGCScandc7c70::tableA, ASGCScandc7c70::tableB, ASGCScandc7c70::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk takes its children back out of a scan.
class ASGCScandc7c70 : public GASObject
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
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    GCMemberTable tableA;  // D8
    GCMemberTable tableB;  // F0
    GCChildList* children;  // 108
};
static_assert(offsetof(ASGCScandc7c70, tableA) == 0xD8, "ASGCScandc7c70::tableA offset");
