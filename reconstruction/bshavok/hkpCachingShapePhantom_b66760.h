// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkStatisticsCollector_b12620.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhantom, hkpCachingShapePhantom: EXE_RTTI STANDIN; only what these functions need is declared
// hkpPhantom::CalcContentStatistics, hkpCachingShapePhantom::CalcContentStatistics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CollisionDetail::agent, CollisionDetail::collidable: CRASHLOGGER_PDB(59818@2026.10.24)
// unk010, g_hkpShapePhantomClass, details, g_agentPointersName, g_agentsName: GUESS(low); offsets and sizes are from the listing
// CollisionDetail: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpPhantom (hkpWorldObject); hkpCachingShapePhantom (hkpShapePhantom)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkStatisticsCollector_b12620.h"

// Texts of the game, referred to and not repeated here.
extern const char g_agentPointersName[];  // data at 0x19f5638
extern const char g_agentsName[];         // data at 0x19f5644

struct CollisionDetail
{
    void* agent;       // 00
    void* collidable;  // 08
};

class hkpPhantom : public hkReferencedObject
{
public:
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // callee at 0xb6f7a0

    std::uint8_t unk010[0x190];  // 010
};

extern const hkClass g_hkpShapePhantomClass;

class hkpCachingShapePhantom : public hkpPhantom
{
public:
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    hkArray<CollisionDetail> details;  // 1A0
};
