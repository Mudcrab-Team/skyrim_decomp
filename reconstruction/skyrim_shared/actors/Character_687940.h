// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Function687940, Function6878c0, ProcessView, Function6ff4b0, Scratch, unkC8, flag137: GUESS(low); placeholder owner, anonymous callees and fields
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at this build's offset 0xF8
#pragma once

#include <cstdint>
#include <cstddef>

struct Scratch
{
    std::uint64_t data;
};

class ProcessView
{
public:
    std::int32_t* Function6ff4b0(Scratch* a_out);  // callee 0x6ff4b0

    std::uint8_t unk00[0x137];
    std::uint8_t flag137;
};

class Character
{
public:
    bool Function687940();  // compared: 0x687940
    bool Function6878c0();  // callee 0x6878c0

    std::uint8_t unk00[0xC8];
    std::uint32_t unkC8;
    std::uint8_t unkCC[0xF8 - 0xCC];
    ProcessView* currentProcess;
};

static_assert(offsetof(ProcessView, flag137) == 0x137, "flag137 offset");
static_assert(offsetof(Character, unkC8) == 0xC8, "unkC8 offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "currentProcess offset");
