// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing; nothing adapted from an upstream body.
// SPDX-License-Identifier: CC0-1.0
// hkpSymmetricAgentFlipBodyCollector: GUESS(low)
// hkpSymmetricAgentFlipBodyCollector::addCdBodyPair: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

// hkpBodyCollectorBase: GUESS(low); the inner collector whose second virtual slot takes the pair.
class hkpBodyCollectorBase
{
public:
    virtual ~hkpBodyCollectorBase();  // external
    virtual void AddPair(void* a_first, void* a_second);  // external
    std::uint8_t unknown08[0x1];  // 08
};

class hkpSymmetricAgentFlipBodyCollector
{
public:
    void addCdBodyPair(void* a_first, void* a_second);  // compared: 0xcc3a10

    std::uint8_t unknown00[0x8];  // 00
    std::uint8_t flag08;  // 08
    std::uint8_t unknown09[0x7];  // 09
    hkpBodyCollectorBase* inner;  // 10
};
