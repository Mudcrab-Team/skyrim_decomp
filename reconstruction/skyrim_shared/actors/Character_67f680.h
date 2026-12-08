// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Function67f680, PackageView, Function49c4d0, ExtraView, Function164cc0, ProcessView, unk20, unk70: GUESS(low); placeholder owner and anonymous callees
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at this build's offset 0xF8
#pragma once

#include <cstdint>
#include <cstddef>

class PackageView
{
public:
    bool Function49c4d0();  // callee 0x49c4d0
};

class ExtraView
{
public:
    PackageView* Function164cc0();  // callee 0x164cc0

    std::uint64_t unk00;
};

class ProcessView
{
public:
    std::uint8_t unk00[0x20];
    PackageView* unk20;
};

class Character
{
public:
    PackageView* Function67f680();  // compared: 0x67f680

    std::uint8_t unk00[0x70];
    ExtraView unk70;
    std::uint8_t unk78[0xF8 - 0x78];
    ProcessView* currentProcess;
};

static_assert(offsetof(ProcessView, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(Character, unk70) == 0x70, "unk70 offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "currentProcess offset");
