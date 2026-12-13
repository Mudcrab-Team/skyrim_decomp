// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCScande4f50, ASGCScande4f50::RestoreChildren, ASGCScande4f50::unk68, ASGCScande4f50::unk70, ASGCScande4f50::unk78, ASGCScande4f50::unk80, ASGCScande4f50::unk88, ASGCScande4f50::unk90, ASGCScande4f50::unk98, ASGCScande4f50::unkA0, ASGCScande4f50::unkA8, ASGCScande4f50::unkB0, ASGCScande4f50::unkB8, ASGCScande4f50::unkC0, ASGCScande4f50::unkC8, ASGCScande4f50::unkD0, ASGCScande4f50::unkD8, ASGCScande4f50::unkE0, ASGCScande4f50::unkE8, ASGCScande4f50::unkF0, ASGCScande4f50::unkF8, ASGCScande4f50::unk100, ASGCScande4f50::unk108, ASGCScande4f50::tableA, ASGCScande4f50::tableB, ASGCScande4f50::children, a_collector, child, count, i, refCount: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk takes its children back out of a scan.
class ASGCScande4f50 : public GASObject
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
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    GCMemberTable tableA;  // 110
    GCMemberTable tableB;  // 128
    GCChildList* children;  // 140
};
static_assert(offsetof(ASGCScande4f50, tableA) == 0x110, "ASGCScande4f50::tableA offset");
