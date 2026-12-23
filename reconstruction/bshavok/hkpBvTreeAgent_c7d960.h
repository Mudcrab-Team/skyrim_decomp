// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBvTreeAgent: EXE_RTTI STANDIN; only what these functions need is declared
// key, agent, CalcContentStatistics, unk10, agents: GUESS(low); offsets and sizes are from the listing
// KeyAgentPair: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpBvTreeAgent (hkpCollisionAgent)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass_b05680.h"

struct KeyAgentPair
{
    std::uint32_t key;    // 00
    void*         agent;  // 08
};

class hkpBvTreeAgent : public hkReferencedObject
{
public:
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    std::uint8_t          unk10[0x8];  // 10
    hkArray<KeyAgentPair> agents;      // 18
};
