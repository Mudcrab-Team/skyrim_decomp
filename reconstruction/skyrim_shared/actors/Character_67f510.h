// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Function67f510, RefTarget, unk28, ProcessView, Function6e9750, RefHandle, CreateRefHandle17e640, kNullHandle: GUESS(low); placeholder owner, anonymous callees; kNullHandle named after the symbol map
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at this build's offset 0xF8
#pragma once

#include <cstdint>
#include <cstddef>

struct RefHandle
{
    std::uint32_t value;
};

extern std::uint32_t kNullHandle;  // global at 0x219e55c

class RefTarget
{
public:
    std::uint8_t unk00[0x28];
    std::uint32_t unk28;
};

class Character;

void CreateRefHandle17e640(RefHandle& a_handle, RefTarget* a_target);  // callee 0x17e640

class ProcessView
{
public:
    void Function6e9750(Character* a_owner, RefHandle* a_handle);  // callee 0x6e9750
};

class Character
{
public:
    void Function67f510(RefTarget* a_target);  // compared: 0x67f510

    std::uint8_t unk00[0xF8];
    ProcessView* currentProcess;
};

static_assert(offsetof(RefTarget, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "currentProcess offset");
