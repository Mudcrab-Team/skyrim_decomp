// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Function673a50, ProcessView, Function6f5220, GetValue421400: GUESS(low); placeholder owner and anonymous callees
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at this build's offset 0xF8
#pragma once

#include <cstdint>
#include <cstddef>

float GetValue421400(std::int32_t a_index);  // callee 0x421400

class ProcessView
{
public:
    float Function6f5220();  // callee 0x6f5220
};

class Character
{
public:
    bool Function673a50();  // compared: 0x673a50

    std::uint8_t unk00[0xF8];
    ProcessView* currentProcess;
};

static_assert(offsetof(Character, currentProcess) == 0xF8, "currentProcess offset");
