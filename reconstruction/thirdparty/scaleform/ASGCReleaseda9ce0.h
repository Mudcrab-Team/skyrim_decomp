// Source exposure: mixed (the pinned image listing; through GASObject.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xdcf9d0 (thirdparty/scaleform/ASGCReleasedcf9d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ASGCReleaseda9ce0, ASGCReleaseda9ce0::ReleaseChildren, ASGCReleaseda9ce0::Walk1Children, ASGCReleaseda9ce0::unk68, ASGCReleaseda9ce0::unk70, ASGCReleaseda9ce0::unk78, ASGCReleaseda9ce0::unk80, ASGCReleaseda9ce0::unk88, ASGCReleaseda9ce0::unk90, ASGCReleaseda9ce0::tableA, ASGCReleaseda9ce0::tableB, ASGCReleaseda9ce0::children, a_collector: GUESS(low) STANDIN; the class is not identified, only that it derives from GASObject and holds two member tables and a child list
#pragma once
#include <cstddef>
#include <cstdint>
#include "GCMemberTable.h"
#include "GASObject.h"
#include "GASRefCountCollector.h"

// A partial view of an object class whose collector walk releases its children.
class ASGCReleaseda9ce0 : public GASObject
{
public:
    void ReleaseChildren(GASRefCountCollector* a_collector);
    void Walk1Children(GASRefCountCollector* a_collector);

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

static_assert(offsetof(ASGCReleaseda9ce0, tableA) == 0x98, "ASGCReleaseda9ce0::tableA offset");
