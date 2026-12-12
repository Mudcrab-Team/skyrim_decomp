// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Function684450, Thing, Function3b5590, ExtraView, Function171100, InfoView, unk28, flag30, OwnerView, unk230, unk40, unk70, flags206: GUESS(low); placeholder owner, anonymous callees and fields
#pragma once

#include <cstdint>
#include <cstddef>

class Thing
{
public:
    bool Function3b5590();  // callee 0x3b5590
};

class InfoView
{
public:
    std::uint8_t unk00[0x28];
    Thing* unk28;
    bool flag30;
};

class ExtraView
{
public:
    InfoView* Function171100();  // callee 0x171100

    std::uint64_t unk00;
};

class OwnerView
{
public:
    std::uint8_t unk00[0x230];
    Thing* unk230;
};

class Character
{
public:
    bool Function684450();  // compared: 0x684450

    std::uint8_t unk00[0x40];
    OwnerView* unk40;
    std::uint8_t unk48[0x70 - 0x48];
    ExtraView unk70;
    std::uint8_t unk78[0x206 - 0x78];
    std::uint8_t flags206;
};

static_assert(offsetof(InfoView, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(InfoView, flag30) == 0x30, "flag30 offset");
static_assert(offsetof(OwnerView, unk230) == 0x230, "unk230 offset");
static_assert(offsetof(Character, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(Character, unk70) == 0x70, "unk70 offset");
static_assert(offsetof(Character, flags206) == 0x206, "flags206 offset");
