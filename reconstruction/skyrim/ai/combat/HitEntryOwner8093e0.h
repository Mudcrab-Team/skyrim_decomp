// Source exposure: mixed (the pinned image listing; community headers through the included header; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HitEntry8093e0, HitData8093e0: STANDIN GUESS(low); an entry of an array of hits, and the hit in it
// HitData8093e0::~HitData8093e0: CRASHLOGGER_PDB(59818@2026.10.24)
// OwningArray18d580, OwningArray18d580::Reset: declared in OwningArray18d580.h
// HitEntryOwner8093e0, HitEntryOwner8093e0::~HitEntryOwner8093e0, HitEntryOwner8093e0::entry: GUESS(low) STANDIN
// HitEntry8093e0::unk00, HitEntry8093e0::hitData, HitData8093e0::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/OwningArray18d580.h"

class HitData8093e0
{
public:
    ~HitData8093e0();  // callee at 0x7ef9e0

    std::uint8_t unk00[0xA0];  // 00
};

struct HitEntry8093e0
{
    std::uint64_t unk00[3];  // 00
    HitData8093e0 hitData;   // 18
};
static_assert(offsetof(HitEntry8093e0, hitData) == 0x18, "hitData offset");
static_assert(sizeof(HitEntry8093e0) == 0xB8, "HitEntry8093e0 size");

// Owns one hit entry.
struct HitEntryOwner8093e0
{
    ~HitEntryOwner8093e0() { delete entry; }

    HitEntry8093e0* entry;  // 00
};
