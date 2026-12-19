// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a6af0 TES::Function1a6af0
// Adapted bodies: none
// TESObjectCELL, Function1b5740, unk44: GUESS(low); the byte flag at 0x44 and the callee prototype
// (object in RCX, bool in EDX) are read from the listing
// GridCellArray, Function227120: GUESS(low); the callee returns the address of the grid slot
// TES, grid, unk80: GUESS(low); the members at 0x78 and 0x80 are read from the listing
// g_14219DED8, g_142079EB0, g_1432303B8, unkC0, unk148, Function311640, unk80, FunctionEE0930: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESObjectCELL
{
public:
    void Function1b5740(bool a_arg);

    std::uint8_t unk00[0x44];
    std::uint8_t unk44;  // 44
};
static_assert(offsetof(TESObjectCELL, unk44) == 0x44, "TESObjectCELL flag offset");

class GridCellArray
{
public:
    TESObjectCELL** Function227120(std::uint32_t a_first, std::uint32_t a_second);
};

class TESObjectCELL;

class Unk148
{
public:
    TESObjectCELL* Function311640();
};

class TESCellArrayHolder
{
public:
    std::uint8_t unk000[0xC0];
    TESObjectCELL* unk0C0;  // C0
    std::uint8_t unk0C8[0x148 - 0xC8];
    Unk148* unk148;  // 148
};
static_assert(offsetof(TESCellArrayHolder, unk0C0) == 0xC0, "holder C0 offset");
static_assert(offsetof(TESCellArrayHolder, unk148) == 0x148, "holder 148 offset");

class TESUnk80
{
public:
    void FunctionEE0930(float* a_out);
};

class TES
{
public:
    void Function1a6af0(bool a_arg);

    std::uint8_t unk00[0x78];
    GridCellArray* grid;  // 78
    TESUnk80* unk80;      // 80
    std::uint8_t unk88[0x2C0 - 0x88];
};
static_assert(sizeof(TES) == 0x2C0, "TES size");
static_assert(offsetof(TES, grid) == 0x78, "TES grid offset");
static_assert(offsetof(TES, unk80) == 0x80, "TES unk80 offset");

extern void* g_14219DED8;
extern std::uint32_t g_142079EB0;
extern TESCellArrayHolder* g_1432303B8;
