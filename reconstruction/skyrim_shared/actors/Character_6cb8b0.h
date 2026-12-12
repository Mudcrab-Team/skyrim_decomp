// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Character::unk00, Character::currentProcess, ProcessView, ProcessView::Function727a40, Character::Function6cb8b0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class ProcessView
{
public:
    void Function727a40();
};

class Character
{
public:
    void Function6cb8b0();

    std::uint8_t unk00[0xf8];
    ProcessView* currentProcess;
};

static_assert(offsetof(Character, currentProcess) == 0xf8, "currentProcess offset");
