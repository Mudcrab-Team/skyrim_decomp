// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted in part; TestBit is adapted from the sibling cited below, the rest is original reconstruction from the pinned image listing.
// Sibling pins: AGENTS.md ('Keep private inputs private') lists momusdigital/fnv_decomp@2b07cb3e (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 (CC0-1.0) as permitted sibling pins.
// Adapted bodies: TestBit (momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// NiAVObject, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Function197a30, Ref197a30, Obj197a30, Functioneeae90, Function197aa0, TestBit, g_extraDataName, unk00, unk10, unk18, data: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp (adapted: TestBit; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>

// Flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct BSFixedString197a30
{
    const char* data;  // 00
};

class Obj197a30
{
public:
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t unk18;        // 18
};
static_assert(offsetof(Obj197a30, unk18) == 0x18, "Obj197a30::unk18 offset");

class Ref197a30
{
public:
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t unk10;        // 10
};
static_assert(offsetof(Ref197a30, unk10) == 0x10, "Ref197a30::unk10 offset");

class NiAVObject;
extern BSFixedString197a30 g_extraDataName;

Obj197a30* Functioneeae90(NiAVObject* a_obj, const BSFixedString197a30* a_name);
void Function197aa0(void* a_ctx, NiAVObject* a_obj);
void Function197a30(void* a_ctx, Ref197a30* a_ref, NiAVObject* a_obj);
