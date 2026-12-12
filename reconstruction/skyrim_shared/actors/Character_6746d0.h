// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Function6746d0, ProcessView, Function6e9a80, Function6e9ab0, PackageView, unkD8, flags22, kTable1420b7dc0: GUESS(low); placeholder owner, anonymous callees and global
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at this build's offset 0xF8
#pragma once

#include <cstdint>
#include <cstddef>

class PackageView
{
public:
    std::uint8_t unk00[0x22];
    std::uint8_t flags22;
    std::uint8_t unk23[0xB5];
    std::int32_t unkD8;
};

class ProcessView
{
public:
    PackageView* Function6e9a80();  // callee 0x6e9a80
    std::int32_t Function6e9ab0();  // callee 0x6e9ab0
};

extern const std::int32_t* const kTable1420b7dc0[];  // global at 0x20b7dc0

class Character
{
public:
    bool Function6746d0();  // compared: 0x6746d0

    std::uint8_t unk00[0xF8];
    ProcessView* currentProcess;
};

static_assert(offsetof(PackageView, unkD8) == 0xD8, "unkD8 offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "currentProcess offset");
