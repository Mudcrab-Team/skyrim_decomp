// Source exposure: mixed (sibling sources; the pinned image listing).
// Code origin: the body of 0x3d5810 is adapted from the Fallout 4 decompilation cited below; layout, calls and globals follow the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function3d5810 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_b_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_b_o2.cpp:706
// Function3d5810, IdEntry3d5810, IdEntry3d5810::key, IdEntry3d5810::value, IdEntry3d5810::next, HashResult3d5810, HashResult3d5810::hash, StoryTeller3d5810, StoryTeller3d5810::enabled, StoryTeller3d5810::unk00, Hash_ce2570: GUESS(low)
// g_idTable209cc50, g_idCapacity209cc34, g_idSentinel209cc40, g_storyTeller21a36e8, g_lookupDisabled_tls_0x5d9, kPlayerRefId, a_id, a_out: GUESS(low); the globals of the hash table are those the merged unit unmapped/support/Obj3d58d0.h clears
#pragma once

#include <cstddef>
#include <cstdint>

// One slot of the hash table; an empty slot has no next entry.
struct IdEntry3d5810
{
    std::uint32_t  key;    // 00
    std::uint32_t  value;  // 04
    IdEntry3d5810* next;   // 08
};
static_assert(sizeof(IdEntry3d5810) == 0x10, "IdEntry3d5810 size");

struct HashResult3d5810
{
    std::uint32_t hash;  // 00
};

struct StoryTeller3d5810
{
    std::uint8_t unk00[0xA0];  // 00
    bool         enabled;      // A0
};
static_assert(offsetof(StoryTeller3d5810, enabled) == 0xA0, "StoryTeller3d5810::enabled offset");

extern IdEntry3d5810*             g_idTable209cc50;
extern std::uint32_t              g_idCapacity209cc34;
extern IdEntry3d5810*             g_idSentinel209cc40;
extern StoryTeller3d5810*         g_storyTeller21a36e8;
extern __declspec(thread) bool    g_lookupDisabled_tls_0x5d9;  // TLS 0x5D9

void Hash_ce2570(HashResult3d5810* a_out, std::uint32_t a_id);  // callee at 0xce2570

bool Function3d5810(std::uint32_t a_id);  // compared: 0x3d5810
