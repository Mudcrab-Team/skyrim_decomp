// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// ActorValueOwner::GetActorValueMax_140620E60: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner, ActorValueList, ActorValueInfo, actorValues, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared function reads
// OverrideStore6c4e20, Middle6c4e20, Character6c4e20, Function6c62e0, LookupMax6c4e20, StoreMax6c4e20, unk40, unk50, TestBit, g_actorValueList6c4e20: GUESS(low)
// Adapted bodies: TestBit (statement shape of the sibling helper)
// Actor: GUESS(low); placeholder owner named by the queue unit, the compared function is the ActorValueOwner method below
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
#pragma once

#include <cstddef>
#include <cstdint>


inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct ActorValueInfo6c4e20
{
    std::uint8_t unk00[0x60];
    std::uint32_t flags;  // 60
};

struct ActorValueList6c4e20
{
    std::uint8_t unk00[0x8];
    ActorValueInfo6c4e20* actorValues[1];  // 08
};

struct OverrideStore6c4e20
{
    bool LookupMax6c4e20(std::int32_t a_av, float* a_out);
    void StoreMax6c4e20(std::int32_t a_av, float a_value);
};

struct Middle6c4e20
{
    std::uint8_t unk00[0x50];
    OverrideStore6c4e20* unk50;  // 50
};

class Character6c4e20
{
public:
    float Function6c62e0(std::int32_t a_av);
};

class Actor
{
public:
    std::uint8_t unk00[0x8];
};

class ActorValueOwner
{
public:
    float GetActorValueMax_140620E60(std::int32_t a_av);

    std::uint8_t unk00[0x40];
    Middle6c4e20* unk40;  // 40
};

extern ActorValueList6c4e20* g_actorValueList6c4e20;

static_assert(offsetof(ActorValueList6c4e20, actorValues) == 0x8, "actorValues offset");
static_assert(offsetof(ActorValueInfo6c4e20, flags) == 0x60, "flags offset");
static_assert(offsetof(ActorValueOwner, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(Middle6c4e20, unk50) == 0x50, "unk50 offset");
