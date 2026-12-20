// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpGskfAgent, hkpGskBaseAgent: EXE_RTTI
// unk08, unk40, a_bodyA, a_bodyB, a_manager: GUESS(low); the members are named by offset
// hkpCdBody: CRASHLOGGER_PDB(59818@2026.10.24)
// ClearedCount, value: STANDIN GUESS(low); a small member class with a constructor of its own; that it is a class and not a plain member is unproven
// hkpContactMgr: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

class hkpCdBody;
class hkpContactMgr;

// A count that starts at zero.
struct ClearedCount
{
    ClearedCount() :
        value(0)
    {
    }

    std::uint32_t value;  // 00
};


// The base; its own layout is not spelled out.
class hkpGskBaseAgent
{
public:
    hkpGskBaseAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, hkpContactMgr* a_manager);
    virtual ~hkpGskBaseAgent();

    std::uint8_t unk08[0x38];  // 08
};
static_assert(sizeof(hkpGskBaseAgent) == 0x40, "hkpGskBaseAgent size");

// The collision agent for two convex shapes.
class hkpGskfAgent : public hkpGskBaseAgent
{
public:
    hkpGskfAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, hkpContactMgr* a_manager);
    ~hkpGskfAgent() override;

    ClearedCount unk40;  // 40
};
