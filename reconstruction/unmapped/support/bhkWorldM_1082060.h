// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout and offsets follow the pinned image listing.
// Adapted bodies: bhkWorldM::bhkWorldM from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_5_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_5_o2.cpp:96
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldCinfo, hkVector4, hkAabb, gravity, broadPhaseWorldAabb, quad, min, max: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorld, bhkWorldM: EXE_RTTI
// bhkWorldM::bhkWorldM: CRASHLOGGER_PDB(59818@2026.10.24)
// WorldTotalSize, BorderSize, BroadPhaseSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk00, unk08, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class hkVector4
{
public:
    explicit hkVector4(__m128 a_quad) :
        quad(a_quad)
    {
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

struct hkAabb
{
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};
static_assert(sizeof(hkAabb) == 0x20, "hkAabb size");

// The settings of a physics world, as far as its bounds.
class hkpWorldCinfo
{
public:
    std::uint64_t unk00[2];             // 00
    hkVector4     gravity;              // 10
    std::uint64_t unk20[2];             // 20
    hkAabb        broadPhaseWorldAabb;  // 30
};
static_assert(offsetof(hkpWorldCinfo, broadPhaseWorldAabb) == 0x30, "hkpWorldCinfo::broadPhaseWorldAabb offset");

class bhkWorld
{
public:
    explicit bhkWorld(const hkpWorldCinfo& a_info);  // callee at 0x1048b60
    virtual ~bhkWorld();

    std::uint64_t unk08[0x18E1];  // 08
};
static_assert(sizeof(bhkWorld) == 0xC710, "bhkWorld size");

// A world that moves its bounds along with the player.
class bhkWorldM : public bhkWorld
{
public:
    bhkWorldM(const hkpWorldCinfo& a_info, const hkVector4& a_worldSize, const hkVector4& a_borderSize);  // compared: 0x1082060

    hkVector4 WorldTotalSize;  // C710
    hkVector4 BorderSize;      // C720
    hkVector4 BroadPhaseSize;  // C730
};
static_assert(offsetof(bhkWorldM, WorldTotalSize) == 0xC710, "bhkWorldM::WorldTotalSize offset");
static_assert(sizeof(bhkWorldM) == 0xC740, "bhkWorldM size");
